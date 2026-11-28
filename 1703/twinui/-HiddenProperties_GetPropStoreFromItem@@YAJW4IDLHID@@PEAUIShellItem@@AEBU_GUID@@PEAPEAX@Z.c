/*
 * XREFs of ?HiddenProperties_GetPropStoreFromItem@@YAJW4IDLHID@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18023BCD0
 * Callers:
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z @ 0x18023C850 (-_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAA.c)
 *     ?GetActionInformation@@YAJPEAUIShellItem@@PEAPEAG111@Z @ 0x1804C0D90 (-GetActionInformation@@YAJPEAUIShellItem@@PEAPEAG111@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180032B20 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180187768 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?HiddenProperties_GetPropStoreFromIDList@@YAJW4IDLHID@@PEBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18023BBF4 (-HiddenProperties_GetPropStoreFromIDList@@YAJW4IDLHID@@PEBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAP.c)
 */

__int64 __fastcall HiddenProperties_GetPropStoreFromItem(
        IDLHID psi,
        IShellItem *ppv,
        _ITEMIDLIST_ABSOLUTE *idhid,
        void **a4)
{
  IUnknown *v5; // r8
  IDLHID v6; // ecx
  int PropStoreFromIDList; // ebx
  IPersistSerializedPropStorage *v8; // r8
  CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE> spidl; // [rsp+40h] [rbp+18h] BYREF

  spidl._obj = idhid;
  *a4 = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&spidl);
  PropStoreFromIDList = SHGetIDListFromObject(v5, &spidl._obj);
  if ( PropStoreFromIDList >= 0 )
    PropStoreFromIDList = HiddenProperties_GetPropStoreFromIDList(v6, spidl._obj, v8, a4);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<_GUID> *)&spidl);
  return (unsigned int)PropStoreFromIDList;
}
