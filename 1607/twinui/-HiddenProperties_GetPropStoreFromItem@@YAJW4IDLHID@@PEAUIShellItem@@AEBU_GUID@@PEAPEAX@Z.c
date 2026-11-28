/*
 * XREFs of ?HiddenProperties_GetPropStoreFromItem@@YAJW4IDLHID@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18033892C
 * Callers:
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z @ 0x180339710 (-_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAA.c)
 *     ?GetActionInformation@@YAJPEAUIShellItem@@PEAPEAG111@Z @ 0x18058B3CC (-GetActionInformation@@YAJPEAUIShellItem@@PEAPEAG111@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800C4F60 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x18015CE58 (--1-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ?HiddenProperties_GetPropStoreFromIDList@@YAJW4IDLHID@@PEBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18033884C (-HiddenProperties_GetPropStoreFromIDList@@YAJW4IDLHID@@PEBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAP.c)
 */

__int64 __fastcall HiddenProperties_GetPropStoreFromItem(__int64 a1, __int64 a2, ITEMIDLIST *a3, _QWORD *a4)
{
  IUnknown *v5; // r8
  __int64 v6; // rcx
  int PropStoreFromIDList; // ebx
  void *v8; // r8
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp+18h] BYREF

  ppidl = a3;
  *a4 = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&ppidl);
  PropStoreFromIDList = SHGetIDListFromObject(v5, &ppidl);
  if ( PropStoreFromIDList >= 0 )
    PropStoreFromIDList = HiddenProperties_GetPropStoreFromIDList(v6, ppidl, v8, a4);
  CCoTaskMemPtr<unsigned short>::~CCoTaskMemPtr<unsigned short>((void **)&ppidl);
  return (unsigned int)PropStoreFromIDList;
}
