/*
 * XREFs of ?_GetValidatedUpdatedFile@CFileUpdateRequest@@AEAAJPEAPEAUIStorageItem@Storage@Windows@@@Z @ 0x18047FB30
 * Callers:
 *     ?v_OnCompleted@CFileUpdateRequest@@EEAAJXZ @ 0x1804804A0 (-v_OnCompleted@CFileUpdateRequest@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x18047F13C (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     ?_ShouldConsiderUpdatesToLocalFileIdentity@CFileUpdateRequest@@AEBA_NXZ @ 0x18047FD74 (-_ShouldConsiderUpdatesToLocalFileIdentity@CFileUpdateRequest@@AEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CFileUpdateRequest::_GetValidatedUpdatedFile(
        CFileUpdateRequest *this,
        struct Windows::Storage::IStorageItem **a2)
{
  __int64 v4; // rcx
  int ShellItemFromStorageItem; // ebx
  BOOL v6; // esi
  HRESULT v7; // ebx
  LPITEMIDLIST v8; // r15
  LPITEMIDLIST v9; // r12
  LPITEMIDLIST v10; // rcx
  LPITEMIDLIST v11; // rcx
  char v13; // [rsp+80h] [rbp+40h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp+48h] BYREF
  LPITEMIDLIST v15; // [rsp+90h] [rbp+50h] BYREF
  LPITEMIDLIST ppidl; // [rsp+98h] [rbp+58h] BYREF

  *a2 = 0LL;
  v4 = *((_QWORD *)this + 10);
  if ( v4 )
  {
    return (unsigned int)CStorageItem_GetValidatedStorageItem(v4, *((_QWORD *)this + 11), a2);
  }
  else if ( CFileUpdateRequest::_ShouldConsiderUpdatesToLocalFileIdentity(this) )
  {
    punk = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&punk);
    ShellItemFromStorageItem = GetShellItemFromStorageItem(
                                 *((_QWORD *)this + 9),
                                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                 &punk);
    if ( ShellItemFromStorageItem >= 0 )
    {
      v6 = 0;
      v7 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, __int64, char *))(**((_QWORD **)this + 14) + 56LL))(
             *((_QWORD *)this + 14),
             punk,
             0x80000000LL,
             &v13);
      if ( !v7 )
      {
        ppidl = 0LL;
        v7 = SHGetIDListFromObject(*((IUnknown **)this + 14), &ppidl);
        if ( v7 >= 0 )
        {
          v15 = 0LL;
          v7 = SHGetIDListFromObject(punk, &v15);
          if ( v7 >= 0 )
          {
            v8 = v15;
            v9 = ppidl;
            v6 = ILIsEqual(ppidl, v15);
            if ( v6 )
              v6 = ILIsHiddenEqual((__int64)v9, (__int64)v8);
          }
          v10 = v15;
          v15 = 0LL;
          CoTaskMemFree(v10);
        }
        v11 = ppidl;
        ppidl = 0LL;
        CoTaskMemFree(v11);
      }
      if ( v7 < 0 || v6 )
        ShellItemFromStorageItem = -2147467259;
      else
        ShellItemFromStorageItem = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct Windows::Storage::IStorageItem **))this
                                      + 9))(
                                     *((_QWORD *)this + 9),
                                     &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30,
                                     a2);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&punk);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)ShellItemFromStorageItem;
}
