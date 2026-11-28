/*
 * XREFs of ?ExecuteCommand@CObservableItem@@UEAAJPEAUHSTRING__@@0@Z @ 0x180364C70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18008E268 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18008E3AC (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_GetDelegateItem@@YAJPEAUIItem@@PEAPEAUIShellItem@@@Z @ 0x180369F8C (-_GetDelegateItem@@YAJPEAUIItem@@PEAPEAUIShellItem@@@Z.c)
 *     ExecuteItemCommandAsync @ 0x18041060C (ExecuteItemCommandAsync.c)
 */

__int64 __fastcall CObservableItem::ExecuteCommand(CObservableItem *this, HSTRING a2, HSTRING a3)
{
  int DelegateItem; // edi
  int v7; // eax
  LONG v8; // edi
  __int128 v10; // [rsp+30h] [rbp-40h] BYREF
  int v11; // [rsp+40h] [rbp-30h]
  LONG v12; // [rsp+50h] [rbp-20h] BYREF
  struct IShellItem *v13; // [rsp+58h] [rbp-18h] BYREF
  __int64 v14; // [rsp+60h] [rbp-10h] BYREF

  v13 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  DelegateItem = _GetDelegateItem(*((struct IItem **)this + 9), &v13);
  if ( DelegateItem >= 0 )
  {
    v14 = 0LL;
    *(_QWORD *)&v10 = 0x4B399F799F4C2855LL;
    *((_QWORD *)&v10 + 1) = 0xF3D5E12DD4E1D0A8uLL;
    v11 = 14;
    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v14, v13, 1u, (__int64)&v10, 1u) < 0
      || (v11 = 14,
          v10 = PKEY_AppUserModel_HostEnvironment,
          v7 = wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v14, &v10, &v12),
          v8 = v12,
          v7 < 0) )
    {
      v8 = 0;
    }
    if ( a2 )
      WindowsGetStringRawBuffer(a2, 0LL);
    if ( a3 )
      WindowsGetStringRawBuffer(a3, 0LL);
    DelegateItem = ExecuteItemCommandAsync(*((IUnknown **)this + 6), (unsigned int)(v8 - 1) <= 1);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v14);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  return (unsigned int)DelegateItem;
}
