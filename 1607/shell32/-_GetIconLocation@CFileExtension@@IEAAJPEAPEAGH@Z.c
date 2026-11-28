/*
 * XREFs of ?_GetIconLocation@CFileExtension@@IEAAJPEAPEAGH@Z @ 0x18014EF68
 * Callers:
 *     ?_EnsureIconIndex@CFileExtension@@IEAAJHH_NGPEAH@Z @ 0x18014F058 (-_EnsureIconIndex@CFileExtension@@IEAAJHH_NGPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFileExtension::_GetIconLocation(CFileExtension *this, LPCWSTR *a2, int a3)
{
  HRESULT v6; // ebx
  int v7; // edi
  const WCHAR *FileNameW; // rbp
  PCWSTR *v9; // r14
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF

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
      v9 = (PCWSTR *)off_1805B5190;
      while ( StrCmpIW(FileNameW, *v9) )
      {
        ++v7;
        v9 += 2;
        if ( (unsigned __int64)v7 >= 9 )
          goto LABEL_6;
      }
      CoTaskMemFree((LPVOID)*a2);
      v6 = SHStrDupW(off_1805B5190[2 * v7 + 1], (LPWSTR *)a2);
    }
LABEL_6:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v6;
}
