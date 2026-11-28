/*
 * XREFs of ?_GetIconLocation@CFileExtension@@IEAAJPEAPEAGH@Z @ 0x180461A58
 * Callers:
 *     ?_EnsureIconIndex@CFileExtension@@IEAAJHHGPEAH@Z @ 0x180461330 (-_EnsureIconIndex@CFileExtension@@IEAAJHHGPEAH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFileExtension::_GetIconLocation(CFileExtension *this, LPCWSTR *a2, int a3)
{
  HRESULT v6; // esi
  int v7; // ebx
  const WCHAR *FileNameW; // rbp
  PCWSTR *v9; // rdi
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF

  *a2 = 0LL;
  v6 = (*(__int64 (__fastcall **)(CFileExtension *, __int64, GUID *, __int64 *))(*(_QWORD *)this + 48LL))(
         this,
         16LL,
         &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
         &v11);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)v11 + 24LL))(
           v11,
           458753LL,
           0LL,
           a2);
    if ( v6 < 0 )
    {
      if ( !a3 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)v11 + 24LL))(
               v11,
               33619975LL,
               0LL,
               a2);
        if ( v6 >= 0 )
          *((_DWORD *)this + 137) |= 0x2000u;
      }
    }
    else
    {
      v7 = 0;
      FileNameW = PathFindFileNameW(*a2);
      v9 = (PCWSTR *)&off_18069B9B0;
      while ( StrCmpIW(FileNameW, *v9) )
      {
        ++v7;
        v9 += 2;
        if ( (unsigned __int64)v7 >= 9 )
          goto LABEL_11;
      }
      CoTaskMemFree((LPVOID)*a2);
      v6 = SHStrDupW(*(&off_18069B9B0 + 2 * v7 + 1), (LPWSTR *)a2);
    }
LABEL_11:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v6;
}
