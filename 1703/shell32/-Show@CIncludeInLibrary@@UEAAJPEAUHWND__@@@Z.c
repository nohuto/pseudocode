/*
 * XREFs of ?Show@CIncludeInLibrary@@UEAAJPEAUHWND__@@@Z @ 0x180457520
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z @ 0x180216B70 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z.c)
 *     ?_AddItemsToPopup@CIncludeInLibrary@@AEAAJXZ @ 0x180457CE8 (-_AddItemsToPopup@CIncludeInLibrary@@AEAAJXZ.c)
 *     ?_CreateUsersLibraryFolderSet@@YAJPEAUIUpdatableItemSetCallback@@PEAPEAUIUpdatableItemSet@@@Z @ 0x180457EEC (-_CreateUsersLibraryFolderSet@@YAJPEAUIUpdatableItemSetCallback@@PEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_InsertCreateLibraryItem@CIncludeInLibrary@@AEAAJXZ @ 0x180458078 (-_InsertCreateLibraryItem@CIncludeInLibrary@@AEAAJXZ.c)
 */

__int64 __fastcall CIncludeInLibrary::Show(CIncludeInLibrary *this, HWND a2)
{
  CIncludeInLibrary *v2; // r14
  HRESULT UsersLibraryFolderSet; // ebx
  _QWORD *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rcx
  struct tagSIZE v9; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+50h] [rbp-B8h]
  int v11; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v12[20]; // [rsp+5Ch] [rbp-ACh] BYREF
  WCHAR *v13; // [rsp+70h] [rbp-98h]
  _DWORD v14[16]; // [rsp+B8h] [rbp-50h] BYREF
  WCHAR Buffer[264]; // [rsp+F8h] [rbp-10h] BYREF

  v2 = (CIncludeInLibrary *)((char *)this - 16);
  *((_QWORD *)this + 2) = a2;
  UsersLibraryFolderSet = _CreateUsersLibraryFolderSet(
                            (struct IUpdatableItemSetCallback *)(((unsigned __int64)this - 8) & -(__int64)(this != (CIncludeInLibrary *)16)),
                            (struct IUpdatableItemSet **)this + 7);
  if ( UsersLibraryFolderSet >= 0 )
  {
    v5 = (_QWORD *)((char *)this + 48);
    UsersLibraryFolderSet = CoCreateInstance(
                              &CLSID_ListViewPopup,
                              0LL,
                              3u,
                              &GUID_358b0897_ff98_48e7_9ca7_0f1d980bfb56,
                              (LPVOID *)this + 6);
    if ( UsersLibraryFolderSet >= 0 )
    {
      v9 = (struct tagSIZE)0x1900000012CLL;
      SHLogicalToPhysicalDPI(0LL, &v9);
      LODWORD(v10) = *((_DWORD *)this + 6);
      HIDWORD(v10) = *((_DWORD *)this + 9);
      memset_0(v14, 0, sizeof(v14));
      v6 = *v5;
      v14[0] = 0;
      v14[2] = 1;
      v14[3] = 1;
      v14[14] = 8;
      UsersLibraryFolderSet = (*(__int64 (__fastcall **)(__int64, _QWORD, _DWORD *, __int64, struct tagSIZE, const wchar_t *, CIncludeInLibrary *))(*(_QWORD *)v6 + 24LL))(
                                v6,
                                *((_QWORD *)this + 2),
                                v14,
                                v10,
                                v9,
                                L"Include in Library",
                                v2);
      if ( UsersLibraryFolderSet >= 0 )
      {
        if ( (unsigned int)CIncludeInLibrary::_AddItemsToPopup(v2) == 1 )
        {
          LoadStringW(g_hinst, 0x8715u, Buffer, 260);
          memset_0(v12, 0, 0x54uLL);
          v7 = *v5;
          v13 = Buffer;
          v11 = 1;
          UsersLibraryFolderSet = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v7 + 32LL))(
                                    v7,
                                    1LL,
                                    1LL,
                                    &v11);
        }
        if ( UsersLibraryFolderSet >= 0 )
        {
          UsersLibraryFolderSet = CIncludeInLibrary::_InsertCreateLibraryItem(v2);
          if ( UsersLibraryFolderSet >= 0 )
          {
            (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v5 + 128LL))(*v5, 500LL);
            (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v5 + 120LL))(*v5, 1LL, 0xFFFFFFFFLL);
            return (unsigned int)UsersLibraryFolderSet;
          }
        }
        (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v5 + 152LL))(*v5, 1LL);
      }
      SafeRelease<IUpdatableItemSet>((__int64 *)this + 6);
    }
  }
  return (unsigned int)UsersLibraryFolderSet;
}
