/*
 * XREFs of ?HiddenProperties_GetPropStoreFromIDList@@YAJW4IDLHID@@PEBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18023BBF4
 * Callers:
 *     ?HiddenProperties_GetPropStoreFromItem@@YAJW4IDLHID@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18023BCD0 (-HiddenProperties_GetPropStoreFromItem@@YAJW4IDLHID@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1801BBDF0 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 */

__int64 __fastcall HiddenProperties_GetPropStoreFromIDList(
        IDLHID pidl,
        const _ITEMIDLIST_RELATIVE *ppv,
        IPersistSerializedPropStorage *idhid,
        void **a4)
{
  const _HIDDENITEMID *v5; // rax
  const _HIDDENITEMID *v6; // rsi
  HRESULT v7; // ebx
  unsigned __int16 cb; // di
  unsigned __int16 v9; // di
  Microsoft::WRL::ComPtr<IPersistSerializedPropStorage> spPersist; // [rsp+40h] [rbp+18h] BYREF

  spPersist.ptr_ = idhid;
  *a4 = 0LL;
  v5 = ILFindHiddenIDOn(ppv, IDLHID_ACTIONPROPERTIES, (int)idhid);
  v6 = v5;
  if ( v5 )
  {
    cb = v5->cb;
    if ( v5->cb < 8u )
    {
      return (unsigned int)-2147024362;
    }
    else
    {
      spPersist.ptr_ = 0LL;
      v9 = cb - 8;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPersist);
      v7 = PSCreateMemoryPropertyStore(&GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, (void **)&spPersist.ptr_);
      if ( v7 >= 0 )
      {
        v7 = spPersist.ptr_->SetPropertyStorage(spPersist.ptr_, (const struct tagSERIALIZEDPROPSTORAGE *)&v6[1], v9);
        if ( v7 >= 0 )
          v7 = spPersist.ptr_->QueryInterface(spPersist.ptr_, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, a4);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPersist);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v7;
}
