/*
 * XREFs of ?_GetEnumMode@COtherUsersFolder@@AEAA?AW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802F6BFC
 * Callers:
 *     ?CompareIDs@COtherUsersFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802F4D70 (-CompareIDs@COtherUsersFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?_CreateFolder@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F63B0 (-_CreateFolder@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?GetPropertyStorage@?$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1802F5820 (-GetPropertyStorage@-$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEF.c)
 */

__int64 __fastcall COtherUsersFolder::_GetEnumMode(
        COtherUsersFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        __int64 a3,
        __int64 a4)
{
  ULONG v4; // ebx
  const SERIALIZEDPROPSTORAGE *PropertyStorage; // rax
  HRESULT v6; // eax
  DWORD cb; // [rsp+20h] [rbp-38h] BYREF
  PROPVARIANT ppropvar; // [rsp+28h] [rbp-30h] BYREF

  memset(&ppropvar, 0, sizeof(ppropvar));
  v4 = 1;
  PropertyStorage = (const SERIALIZEDPROPSTORAGE *)CItemIDFactory<ITEM_ID,427229478>::GetPropertyStorage(
                                                     (__int64)a2,
                                                     (__int64)&cb,
                                                     a3,
                                                     a4);
  if ( PropertyStorage )
  {
    v6 = PSGetNamedPropertyFromPropertyStorage(PropertyStorage, cb, L"EnumMode", &ppropvar);
    if ( v6 >= 0 )
    {
      if ( !ppropvar.vt )
        v6 = -2147023288;
      if ( v6 >= 0 )
      {
        v4 = PropVariantToUInt32WithDefault(&ppropvar, 1u);
        PropVariantClear(&ppropvar);
      }
    }
  }
  return v4;
}
