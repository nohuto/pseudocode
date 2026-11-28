/*
 * XREFs of ?GetInfoTip@CFolderInfoTip@@UEAAJKPEAPEAG@Z @ 0x1803A4350
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800F1970 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_WalkNameSpace@CFolderInfoTip@@AEAAJPEAGK@Z @ 0x1803A4CF0 (-_WalkNameSpace@CFolderInfoTip@@AEAAJPEAGK@Z.c)
 */

__int64 __fastcall CFolderInfoTip::GetInfoTip(CFolderInfoTip *this, unsigned int a2, unsigned __int16 **a3)
{
  unsigned int v3; // edi
  unsigned int v7; // r8d
  __int64 v8; // r14
  int v9; // ebx
  __int64 v10; // rbx
  unsigned __int16 *v11; // rax
  LPCWSTR lpString[2]; // [rsp+20h] [rbp-848h] BYREF
  WCHAR String[1024]; // [rsp+30h] [rbp-838h] BYREF

  v3 = 0;
  *a3 = 0LL;
  if ( *((_QWORD *)this + 7) )
  {
    *((_WORD *)this + 44) = 0;
    *((_DWORD *)this + 52) = 0;
    *((_WORD *)this + 106) = 0;
    *((_DWORD *)this + 83) = 0;
    *((_QWORD *)this + 8) = 0LL;
    *((_QWORD *)this + 9) = 0LL;
    *((_DWORD *)this + 21) = 0;
    String[0] = 0;
    if ( (a2 & 8) != 0
      && SHRegGetBoolValueFromHKCUHKLM(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           L"FolderContentsInfoTip",
           1) )
    {
      CFolderInfoTip::_WalkNameSpace(this, (BOOL)String, v7);
    }
    v8 = *((_QWORD *)this + 6);
    if ( v8 )
    {
      if ( String[0] )
      {
        lpString[0] = 0LL;
        (*(void (__fastcall **)(__int64, _QWORD, LPCWSTR *))(*(_QWORD *)v8 + 24LL))(v8, a2, lpString);
        if ( lpString[0] )
          v9 = lstrlenW(lpString[0]) + 1;
        else
          v9 = 0;
        v10 = v9 + lstrlenW(String) + 1;
        v11 = (unsigned __int16 *)CoTaskMemAlloc(2 * v10);
        *a3 = v11;
        if ( v11 )
        {
          *v11 = 0;
          if ( lpString[0] && *lpString[0] )
          {
            StringCchCopyW((char *)*a3, v10, (char *)lpString[0]);
            StringCchCatW(*a3, v10, (char *)L"\n");
          }
          StringCchCatW(*a3, v10, (char *)String);
        }
        CoTaskMemFree((LPVOID)lpString[0]);
      }
      else
      {
        return (*(unsigned int (__fastcall **)(__int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v8 + 24LL))(v8, a2, a3);
      }
    }
  }
  return v3;
}
