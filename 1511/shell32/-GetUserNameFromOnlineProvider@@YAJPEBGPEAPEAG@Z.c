/*
 * XREFs of ?GetUserNameFromOnlineProvider@@YAJPEBGPEAPEAG@Z @ 0x18057910C
 * Callers:
 *     ?DisplayNameFromObjectWithOwner@@YAJPEAUIObjectWithOwner@@PEAPEAG@Z @ 0x180388B74 (-DisplayNameFromObjectWithOwner@@YAJPEAUIObjectWithOwner@@PEAPEAG@Z.c)
 *     ?GetCurrentUserDisplayName@@YAJPEAPEAG@Z @ 0x180389654 (-GetCurrentUserDisplayName@@YAJPEAPEAG@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1802A7FEC (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180578F64 (-GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall GetUserNameFromOnlineProvider(LPCWCH lpString2, unsigned __int16 **a2)
{
  const struct _GUID *v4; // rdx
  int PropStoreForConnectedUser; // ebx
  PROPERTYKEY v7; // [rsp+20h] [rbp-28h] BYREF
  void *v8; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v8);
  PropStoreForConnectedUser = GetPropStoreForConnectedUser(lpString2, v4, &v8);
  if ( PropStoreForConnectedUser >= 0 )
  {
    v7 = PKEY_Identity_DisplayName;
    PropStoreForConnectedUser = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                                  &v8,
                                  (__int128 *)&v7,
                                  a2);
  }
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v8);
  return (unsigned int)PropStoreForConnectedUser;
}
