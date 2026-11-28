/*
 * XREFs of sub_1805A0E44 @ 0x1805A0E44
 * Callers:
 *     sub_1802EC7BC @ 0x1802EC7BC (sub_1802EC7BC.c)
 *     sub_1805A0E44 @ 0x1805A0E44 (sub_1805A0E44.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180550364 @ 0x180550364 (sub_180550364.c)
 *     sub_1805A0DD8 @ 0x1805A0DD8 (sub_1805A0DD8.c)
 *     sub_1805A0E44 @ 0x1805A0E44 (sub_1805A0E44.c)
 */

__int64 __fastcall sub_1805A0E44(__int64 a1, const WCHAR *a2, char *a3)
{
  char *v3; // rbx
  HRESULT v5; // esi
  int v6; // eax
  const WCHAR *ExtensionW; // rax
  void *v8; // rdi
  char v10; // [rsp+30h] [rbp-D0h] BYREF
  char v11[7]; // [rsp+31h] [rbp-CFh] BYREF
  LPWSTR v12; // [rsp+38h] [rbp-C8h] BYREF
  LPWSTR ppwsz; // [rsp+40h] [rbp-C0h] BYREF
  void *v14; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B0h]
  char *v16; // [rsp+58h] [rbp-A8h]
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v18[528]; // [rsp+270h] [rbp+170h] BYREF
  WCHAR psz[520]; // [rsp+480h] [rbp+380h] BYREF

  v15 = a1;
  v3 = a3;
  v16 = a3;
  if ( a3 )
    *a3 = 0;
  v10 = 0;
  ppwsz = 0LL;
  CoTaskMemFree(0LL);
  v5 = SHStrDupW(a2, &ppwsz);
  if ( v5 >= 0 )
  {
    CharLowerW(ppwsz);
    PathRemoveBlanksW(ppwsz);
    v12 = ppwsz;
    v11[0] = 1;
    v6 = sub_1805A0DD8(v15, (LPCWSTR *)&v12, (__int64)v11);
    v5 = v6;
    if ( v6 < 0 )
    {
      if ( v6 == -2147024809 )
      {
        v10 = 1;
        v5 = 0;
      }
    }
    else
    {
      ExtensionW = PathFindExtensionW(ppwsz);
      if ( ExtensionW && !StrCmpICW(ExtensionW, L".lnk") )
      {
        v14 = 0LL;
        sub_180008184((__int64 *)&v14);
        if ( (int)sub_180550364(a2, 128, &stru_1805F5EB8, &v14) >= 0 && (int)SHELL32_895(v14, v18, 260LL) >= 0 )
        {
          v12 = 0LL;
          v8 = v14;
          sub_180008184((__int64 *)&v12);
          if ( (*(int (__fastcall **)(void *, _QWORD, void *, const IID *, LPWSTR *))(*(_QWORD *)v8 + 24LL))(
                 v8,
                 0LL,
                 &unk_18060C7C8,
                 &stru_1806B4228,
                 &v12) >= 0
            && (*(int (__fastcall **)(LPWSTR, WCHAR *, __int64))(*(_QWORD *)v12 + 80LL))(v12, pszPath, 260LL) >= 0 )
          {
            PathRemoveBlanksW(pszPath);
            if ( (int)sub_18005C208((wchar_t *)psz, 520LL, L"%s %s", v18, pszPath) >= 0 )
              sub_1805A0E44(v15, psz, &v10);
          }
          sub_180008184((__int64 *)&v12);
          v3 = v16;
        }
        sub_180008184((__int64 *)&v14);
      }
    }
    if ( v5 >= 0 && v3 )
      *v3 = v10;
  }
  CoTaskMemFree(ppwsz);
  return (unsigned int)v5;
}
