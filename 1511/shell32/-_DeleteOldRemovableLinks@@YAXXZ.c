/*
 * XREFs of ?_DeleteOldRemovableLinks@@YAXXZ @ 0x18026C8D0
 * Callers:
 *     DllInstall @ 0x18026CED0 (DllInstall.c)
 * Callees:
 *     SHCloneSpecialIDList @ 0x1800DB780 (SHCloneSpecialIDList.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetPathFromIDListEx @ 0x1800FD240 (SHGetPathFromIDListEx.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     DisplayNameOfW @ 0x180113C00 (DisplayNameOfW.c)
 *     DriveType @ 0x180152880 (DriveType.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHDeleteFilePidl @ 0x180224D38 (SHDeleteFilePidl.c)
 */

void _DeleteOldRemovableLinks(void)
{
  ITEMIDLIST *v0; // rsi
  int DriveNumberW; // eax
  int v2; // eax
  BOOL SecuritySet[2]; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v6; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v7; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v8[8]; // [rsp+70h] [rbp-98h] BYREF
  WCHAR pszPath[264]; // [rsp+78h] [rbp-90h] BYREF
  WCHAR FileName[264]; // [rsp+288h] [rbp+180h] BYREF

  v0 = SHCloneSpecialIDList(0LL, 9, 1);
  if ( v0 )
  {
    if ( SHBindToObject(0LL, v0, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)SecuritySet) >= 0 )
    {
      if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64, __int64 *))(**(_QWORD **)SecuritySet + 32LL))(
              *(_QWORD *)SecuritySet,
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
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64, LPVOID *, GUID *, _QWORD, __int64 *))(**(_QWORD **)SecuritySet + 80LL))(
                 *(_QWORD *)SecuritySet,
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
                         *(CControlPanelCategoryFolder **)SecuritySet,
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
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
    CoTaskMemFree(v0);
  }
}
