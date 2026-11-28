/*
 * XREFs of ?Show@CIncludeInLibrary@@UEAAJPEAUHWND__@@@Z @ 0x1804D64C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_AddItemsToPopup@CIncludeInLibrary@@AEAAJXZ @ 0x1804D6BA4 (-_AddItemsToPopup@CIncludeInLibrary@@AEAAJXZ.c)
 *     ?_CreateUsersLibraryFolderSet@@YAJPEAUIUpdatableItemSetCallback@@PEAPEAUIUpdatableItemSet@@@Z @ 0x1804D6DF8 (-_CreateUsersLibraryFolderSet@@YAJPEAUIUpdatableItemSetCallback@@PEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_InsertCreateLibraryItem@CIncludeInLibrary@@AEAAJXZ @ 0x1804D6F9C (-_InsertCreateLibraryItem@CIncludeInLibrary@@AEAAJXZ.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z @ 0x180507FEC (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z.c)
 */

__int64 __fastcall CIncludeInLibrary::Show(CIncludeInLibrary *this, HWND a2)
{
  CIncludeInLibrary *v2; // r12
  struct IUpdatableItemSetCallback *v4; // rcx
  HRESULT UsersLibraryFolderSet; // esi
  _QWORD *v6; // r15
  __int64 v7; // rdi
  __int64 v8; // rdi
  BOOL SecuritySet[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v11; // [rsp+50h] [rbp-B8h]
  int v12; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v13[20]; // [rsp+5Ch] [rbp-ACh] BYREF
  WCHAR *v14; // [rsp+70h] [rbp-98h]
  _DWORD v15[16]; // [rsp+B8h] [rbp-50h] BYREF
  WCHAR Buffer[264]; // [rsp+F8h] [rbp-10h] BYREF

  v2 = (CIncludeInLibrary *)((char *)this - 16);
  *((_QWORD *)this + 2) = a2;
  if ( this == (CIncludeInLibrary *)16 )
    v4 = 0LL;
  else
    v4 = (CIncludeInLibrary *)((char *)this - 8);
  UsersLibraryFolderSet = _CreateUsersLibraryFolderSet(v4, (struct IUpdatableItemSet **)this + 7);
  if ( UsersLibraryFolderSet >= 0 )
  {
    v6 = (_QWORD *)((char *)this + 48);
    UsersLibraryFolderSet = CoCreateInstance(
                              &CLSID_ListViewPopup,
                              0LL,
                              3u,
                              &GUID_358b0897_ff98_48e7_9ca7_0f1d980bfb56,
                              (LPVOID *)this + 6);
    if ( UsersLibraryFolderSet >= 0 )
    {
      *(_QWORD *)SecuritySet = 0x1900000012CLL;
      SHLogicalToPhysicalDPI(0LL, (struct tagSIZE *)SecuritySet);
      LODWORD(v11) = *((_DWORD *)this + 6);
      HIDWORD(v11) = *((_DWORD *)this + 9);
      memset_0(v15, 0, sizeof(v15));
      v7 = *v6;
      v15[0] = 0;
      v15[2] = 1;
      v15[3] = 1;
      v15[14] = 8;
      UsersLibraryFolderSet = (*(__int64 (__fastcall **)(__int64, _QWORD, _DWORD *, __int64, _QWORD, const wchar_t *, CIncludeInLibrary *))(*(_QWORD *)v7 + 24LL))(
                                v7,
                                *((_QWORD *)this + 2),
                                v15,
                                v11,
                                *(_QWORD *)SecuritySet,
                                L"Include in Library",
                                v2);
      if ( UsersLibraryFolderSet >= 0 )
      {
        if ( (unsigned int)CIncludeInLibrary::_AddItemsToPopup(v2) == 1 )
        {
          LoadStringW(g_hinst, 0x8715u, Buffer, 260);
          memset_0(v13, 0, 0x54uLL);
          v8 = *v6;
          v14 = Buffer;
          v12 = 1;
          UsersLibraryFolderSet = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v8 + 32LL))(
                                    v8,
                                    1LL,
                                    1LL,
                                    &v12);
        }
        if ( UsersLibraryFolderSet >= 0 )
        {
          UsersLibraryFolderSet = CIncludeInLibrary::_InsertCreateLibraryItem(v2);
          if ( UsersLibraryFolderSet >= 0 )
          {
            (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v6 + 128LL))(*v6, 500LL);
            (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v6 + 120LL))(*v6, 1LL, 0xFFFFFFFFLL);
            return (unsigned int)UsersLibraryFolderSet;
          }
        }
        (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v6 + 152LL))(*v6, 1LL);
      }
      SafeRelease<IUpdatableItemSet>((__int64 *)this + 6);
    }
  }
  return (unsigned int)UsersLibraryFolderSet;
}
