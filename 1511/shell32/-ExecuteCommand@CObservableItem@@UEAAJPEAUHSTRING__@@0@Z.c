/*
 * XREFs of ?ExecuteCommand@CObservableItem@@UEAAJPEAUHSTRING__@@0@Z @ 0x1803CE7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetDelegateItem@@YAJPEAUIItem@@PEAPEAUIShellItem@@@Z @ 0x1803D3DF8 (-_GetDelegateItem@@YAJPEAUIItem@@PEAPEAUIShellItem@@@Z.c)
 *     ExecuteItemCommandAsync @ 0x180495DCC (ExecuteItemCommandAsync.c)
 *     ??0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z @ 0x18057AE00 (--0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z.c)
 *     ?IsImmersiveTile@CAppTileHelper@@QEAA_NXZ @ 0x18057AFC4 (-IsImmersiveTile@CAppTileHelper@@QEAA_NXZ.c)
 */

__int64 __fastcall CObservableItem::ExecuteCommand(struct IItem **this, HSTRING a2, HSTRING a3)
{
  int DelegateItem; // ebp
  IUnknown *v7; // rdi
  char IsImmersiveTile; // al
  struct IShellItem *v10; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v11[8]; // [rsp+38h] [rbp-50h] BYREF
  __int64 v12; // [rsp+40h] [rbp-48h] BYREF
  __int64 v13; // [rsp+48h] [rbp-40h] BYREF

  v10 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v10);
  DelegateItem = _GetDelegateItem(this[9], &v10);
  if ( DelegateItem >= 0 )
  {
    CAppTileHelper::CAppTileHelper((CAppTileHelper *)v11, v10);
    if ( a2 )
      WindowsGetStringRawBuffer(a2, 0LL);
    if ( a3 )
      WindowsGetStringRawBuffer(a3, 0LL);
    v7 = (IUnknown *)this[6];
    IsImmersiveTile = CAppTileHelper::IsImmersiveTile((CAppTileHelper *)v11);
    DelegateItem = ExecuteItemCommandAsync(v7, IsImmersiveTile);
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v13);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v12);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v10);
  return (unsigned int)DelegateItem;
}
