/*
 * XREFs of ?_DeleteOldRemovableLinks@@YAXXZ @ 0x18021E398
 * Callers:
 *     DllInstall @ 0x18021E9F0 (DllInstall.c)
 * Callees:
 *     DisplayNameOfW @ 0x18002D1F0 (DisplayNameOfW.c)
 *     SHGetPathFromIDListEx @ 0x180042980 (SHGetPathFromIDListEx.c)
 *     SHCloneSpecialIDList @ 0x18008B840 (SHCloneSpecialIDList.c)
 *     SHBindToObject @ 0x1800A6E90 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     SHDeleteFilePidl @ 0x180199E10 (SHDeleteFilePidl.c)
 */

void _DeleteOldRemovableLinks(void)
{
  ITEMIDLIST *v0; // rbx
  int DriveNumberW; // eax
  int v2; // eax
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v6; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v7; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v8[8]; // [rsp+68h] [rbp-98h] BYREF
  WCHAR pszPath[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR FileName[264]; // [rsp+280h] [rbp+180h] BYREF

  v0 = SHCloneSpecialIDList(0LL, 9, 1);
  if ( v0 )
  {
    if ( SHBindToObject(0LL, v0, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      if ( !(*(unsigned int (__fastcall **)(void *, _QWORD, __int64, __int64 *))(*(_QWORD *)ppv + 32LL))(
              ppv,
              0LL,
              64LL,
              &v6) )
      {
        while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *))(*(_QWORD *)v6 + 24LL))(
                   v6,
                   1LL,
                   &pv,
                   v8) )
        {
          if ( (*(int (__fastcall **)(void *, _QWORD, __int64, LPVOID *, GUID *, _QWORD, __int64 *))(*(_QWORD *)ppv + 80LL))(
                 ppv,
                 0LL,
                 1LL,
                 &pv,
                 &GUID_000214f9_0000_0000_c000_000000000046,
                 0LL,
                 &v7) >= 0
            && (*(int (__fastcall **)(__int64, LPCITEMIDLIST *))(*(_QWORD *)v7 + 32LL))(v7, &pidl) >= 0 )
          {
            if ( SHGetPathFromIDListEx(pidl, pszPath, 0x104u, 2) )
            {
              if ( PathIsRootW(pszPath) )
              {
                DriveNumberW = PathGetDriveNumberW(pszPath);
                if ( DriveType(DriveNumberW) == 2 || (v2 = PathGetDriveNumberW(pszPath), DriveType(v2) == 1) )
                {
                  if ( DisplayNameOfW(
                         (CControlPanelCategoryFolder *)ppv,
                         (const struct _ITEMID_CHILD *)pv,
                         0x8000LL,
                         FileName,
                         0x104u) >= 0 )
                    SHDeleteFilePidl(FileName);
                }
              }
            }
            CoTaskMemFree((LPVOID)pidl);
          }
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree(v0);
  }
}
