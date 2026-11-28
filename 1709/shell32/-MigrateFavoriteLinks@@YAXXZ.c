/*
 * XREFs of ?MigrateFavoriteLinks@@YAXXZ @ 0x18021C6D4
 * Callers:
 *     DllInstall @ 0x18021E9F0 (DllInstall.c)
 * Callees:
 *     DisplayNameOfW @ 0x18002D1F0 (DisplayNameOfW.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x18002D2BC (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     SHBindToObjectByName @ 0x1801EC610 (SHBindToObjectByName.c)
 */

void __fastcall MigrateFavoriteLinks(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  GUID **v3; // rdi
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  CControlPanelCategoryFolder *v5; // [rsp+48h] [rbp-B8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v7; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v8; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v9[8]; // [rsp+68h] [rbp-98h] BYREF
  WCHAR String2[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR String1[264]; // [rsp+280h] [rbp+180h] BYREF

  if ( (int)SHBindToObjectByName(a1, a2, (void **)&v5) >= 0 )
  {
    if ( !(*(unsigned int (__fastcall **)(CControlPanelCategoryFolder *, _QWORD, __int64, __int64 *))(*(_QWORD *)v5 + 32LL))(
            v5,
            0LL,
            64LL,
            &v8) )
    {
      while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *))(*(_QWORD *)v8 + 24LL))(
                 v8,
                 1LL,
                 &pv,
                 v9) )
      {
        if ( (*(int (__fastcall **)(CControlPanelCategoryFolder *, _QWORD, __int64, LPVOID *, GUID *, _QWORD, __int64 *))(*(_QWORD *)v5 + 80LL))(
               v5,
               0LL,
               1LL,
               &pv,
               &GUID_000214f9_0000_0000_c000_000000000046,
               0LL,
               &v7) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, LPCITEMIDLIST *))(*(_QWORD *)v7 + 32LL))(v7, &pidl) >= 0 )
          {
            if ( (int)SHGetNameAndFlagsW(pidl, 0x8000u, String2, 0x104u, 0LL) >= 0 )
            {
              v2 = 0;
              v3 = off_180527EE0;
              while ( (int)SHGetFolderPathEx(*v3, 0x4000LL, 0LL, String1, 260) < 0 || lstrcmpiW(String1, String2) )
              {
                ++v2;
                ++v3;
                if ( v2 >= 4 )
                  goto LABEL_14;
              }
              if ( DisplayNameOfW(v5, (const struct _ITEMID_CHILD *)pv, 0x8000LL, String2, 0x104u) >= 0 )
              {
                CoTaskMemFree(pv);
                pv = 0LL;
                DeleteFileW(String2);
              }
            }
LABEL_14:
            CoTaskMemFree((LPVOID)pidl);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(CControlPanelCategoryFolder *))(*(_QWORD *)v5 + 16LL))(v5);
  }
}
