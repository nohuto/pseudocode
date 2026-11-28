/*
 * XREFs of ?_CreateUsersLibraryFolderSet@@YAJPEAUIUpdatableItemSetCallback@@PEAPEAUIUpdatableItemSet@@@Z @ 0x1804D6DF8
 * Callers:
 *     ?QueryContextMenu@CIncludeInLibraryContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1804D6280 (-QueryContextMenu@CIncludeInLibraryContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?Show@CIncludeInLibrary@@UEAAJPEAUHWND__@@@Z @ 0x1804D64C0 (-Show@CIncludeInLibrary@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetSetSettings @ 0x1800E13C0 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _CreateUsersLibraryFolderSet(struct IUpdatableItemSetCallback *a1, struct IUpdatableItemSet **a2)
{
  HRESULT Instance; // esi
  struct $D321FDA48A4D82B6F6ABB6499405B63E v6; // [rsp+40h] [rbp-40h] BYREF
  BOOL SecuritySet[2]; // [rsp+60h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+68h] [rbp-18h] BYREF

  if ( a2 )
    *a2 = 0LL;
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_ShellFolderSet,
               0LL,
               &GUID_5c718a08_6ca1_4ae9_a9cc_7caf009f41b1,
               (void **)SecuritySet);
  if ( Instance >= 0 )
  {
    Instance = SHGetKnownFolderIDList(&FOLDERID_UsersLibraries, 0, 0LL, &ppidl);
    if ( Instance >= 0 )
    {
      memset(&v6, 0, sizeof(v6));
      SHGetSetSettings(&v6, 1u, 0);
      Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, struct IUpdatableItemSetCallback *, LPITEMIDLIST, _QWORD, _QWORD, _QWORD))(**(_QWORD **)SecuritySet + 24LL))(
                   *(_QWORD *)SecuritySet,
                   ((*(_BYTE *)&v6 & 1) << 7) | 0x20u,
                   3LL,
                   a1,
                   ppidl,
                   0LL,
                   0LL,
                   0LL);
      if ( Instance >= 0 && a2 )
        Instance = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IUpdatableItemSet **))SecuritySet)(
                     *(_QWORD *)SecuritySet,
                     &GUID_5c718a08_6ca1_4ae9_a9cc_7caf009f41b1,
                     a2);
      CoTaskMemFree(ppidl);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)Instance;
}
