/*
 * XREFs of ?DisplayName@CDecodeStream@@QEAAJPEAGI@Z @ 0x18030B83C
 * Callers:
 *     ?DisplayName@CImageData@@UEAAJPEAGI@Z @ 0x18030B910 (-DisplayName@CImageData@@UEAAJPEAGI@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDecodeStream::DisplayName(const WCHAR *this, char *a2, unsigned int a3)
{
  __int64 v3; // rbp
  int v5; // ebx
  char *FileNameW; // rax
  __int64 v7; // rdi
  LPVOID pv[10]; // [rsp+20h] [rbp-88h] BYREF

  v3 = a3;
  v5 = -2147467259;
  if ( this[20] )
  {
    FileNameW = (char *)PathFindFileNameW(this + 20);
    if ( FileNameW )
      return (unsigned int)StringCchCopyW(a2, (unsigned int)v3, FileNameW);
  }
  else
  {
    v7 = *((_QWORD *)this + 1);
    if ( v7 )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, LPVOID *, _QWORD))(*(_QWORD *)v7 + 96LL))(*((_QWORD *)this + 1), pv, 0LL);
      if ( v5 >= 0 )
      {
        if ( pv[0] )
        {
          v5 = StringCchCopyW(a2, v3, (char *)pv[0]);
          CoTaskMemFree(pv[0]);
        }
        else
        {
          return (unsigned int)-2147467259;
        }
      }
    }
  }
  return (unsigned int)v5;
}
