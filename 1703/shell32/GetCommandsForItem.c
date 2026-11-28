/*
 * XREFs of GetCommandsForItem @ 0x1804108C4
 * Callers:
 *     ?get_Commands@CObservableItem@@UEAAJPEAPEAU?$IVector@PEAUIItemCommand@Storage@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18036C7B0 (-get_Commands@CObservableItem@@UEAAJPEAPEAU-$IVector@PEAUIItemCommand@Storage@Internal@Windows@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18008E268 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18008E3AC (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Make@?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@SAJAEBU?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@2345@PEAPEAV12345@@Z @ 0x18040F144 (-Make@-$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U-$DefaultEqualityPredicate@PEAUIItemC.c)
 *     ?_CreateCommandFromContextMenuItem@@YAJ_NPEAUHMENU__@@PEAUIShellItem@@PEAUIContextMenu@@IPEAPEAUIItemCommand@Storage@Internal@Windows@@@Z @ 0x18040FD20 (-_CreateCommandFromContextMenuItem@@YAJ_NPEAUHMENU__@@PEAUIShellItem@@PEAUIContextMenu@@IPEAPEAU.c)
 */

__int64 __fastcall GetCommandsForItem(IUnknown *punkSite, struct IShellItem *a2, _QWORD *a3)
{
  __int64 v5; // rcx
  int Error; // esi
  HMENU PopupMenu; // rbx
  char v8; // r12
  int MenuItemCount; // eax
  __int64 v10; // rdi
  signed int v11; // r14d
  signed int v12; // r13d
  __int128 v14; // [rsp+40h] [rbp-29h] BYREF
  int v15; // [rsp+50h] [rbp-19h]
  _QWORD *v16; // [rsp+60h] [rbp-9h]
  IUnknown *punk; // [rsp+68h] [rbp-1h] BYREF
  struct Windows::Internal::Storage::IItemCommand *v18; // [rsp+70h] [rbp+7h] BYREF
  __int64 v19; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v20; // [rsp+80h] [rbp+17h] BYREF

  *a3 = 0LL;
  v19 = 0LL;
  v16 = a3;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
  Error = Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>::Make(
            v5,
            &v19);
  if ( Error >= 0 )
  {
    punk = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    Error = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, IUnknown **))a2->lpVtbl->BindToHandler)(
              a2,
              0LL,
              &BHID_SFUIObject,
              &GUID_000214e4_0000_0000_c000_000000000046,
              &punk);
    if ( Error >= 0 )
    {
      PopupMenu = CreatePopupMenu();
      if ( PopupMenu || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        IUnknown_SetSite(punk, punkSite);
        Error = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk->lpVtbl[1].QueryInterface)(
                  punk,
                  PopupMenu,
                  0LL,
                  1LL,
                  0x7FFF,
                  2);
        IUnknown_SetSite(punk, 0LL);
        if ( Error >= 0 )
        {
          v20 = 0LL;
          *(_QWORD *)&v14 = 0x4B399F799F4C2855LL;
          *((_QWORD *)&v14 + 1) = 0xF3D5E12DD4E1D0A8uLL;
          v8 = 0;
          v15 = 14;
          if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v20, a2, 1u, (__int64)&v14, 1u) >= 0 )
          {
            v15 = 14;
            v14 = PKEY_AppUserModel_HostEnvironment;
            if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v20, &v14, (LONG *)&v18) >= 0 )
              v8 = (_DWORD)v18 == 1;
          }
          MenuItemCount = GetMenuItemCount(PopupMenu);
          v10 = v19;
          v11 = 0;
          v12 = MenuItemCount;
          do
          {
            if ( v11 >= v12 )
              break;
            v18 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
            if ( (int)_CreateCommandFromContextMenuItem(v8, PopupMenu, a2, (struct IContextMenu *)punk, v11, &v18) >= 0
              && v18 )
            {
              Error = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 104LL))(v10);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
            ++v11;
          }
          while ( Error >= 0 );
          if ( Error >= 0 )
            Error = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v10)(
                      v10,
                      &GUID_69f9e13e_14be_533a_b506_a6ec1ffbbcc8,
                      v16);
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v20);
        }
        if ( PopupMenu )
          DestroyMenu(PopupMenu);
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
  return (unsigned int)Error;
}
