/*
 * XREFs of ?GetAppDataFromSuggestionItem@LoggerHelpers@@YAJPEAUIItem@@PEAPEAG1@Z @ 0x180225CC0
 * Callers:
 *     ?_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180224D38 (-_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUI.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall LoggerHelpers::GetAppDataFromSuggestionItem(
        IItem *pItem,
        wchar_t **ppszAppId,
        wchar_t **ppszFriendlyName)
{
  IItem_vtbl *v5; // rax
  HRESULT v7; // ebx
  IItem_vtbl *v8; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFriendlyName; // [rsp+30h] [rbp-29h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+48h] [rbp-11h] BYREF
  CPropVariant spvFriendlyName; // [rsp+60h] [rbp+7h] BYREF
  CPropVariant spvAppId; // [rsp+78h] [rbp+1Fh] BYREF
  tagVALUE_STATE vsAppId; // [rsp+C0h] [rbp+67h] BYREF
  tagVALUE_STATE vsFriendlyName; // [rsp+C8h] [rbp+6Fh] BYREF

  *ppszAppId = 0LL;
  *ppszFriendlyName = 0LL;
  v5 = pItem->__vftable;
  spvAppId.vt = 0;
  v7 = v5->GetValue(pItem, ACCESS_ASYNC, &PKEY_AppUserModel_ID, &spvAppId, &vsAppId);
  if ( v7 >= 0 )
  {
    if ( vsAppId == VALUE_REALIZED )
    {
      memset(&spszAppId, 0, sizeof(spszAppId));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
      spszAppId._pszStringData = 0LL;
      spszAppId._cchStringData = -1LL;
      spszAppId._cchStringDataCapacity = -1LL;
      if ( spvAppId.vt )
      {
        v7 = PropVariantToStringAlloc(&spvAppId, &spszAppId._pszStringData);
        if ( v7 >= 0 )
        {
          v8 = pItem->__vftable;
          spvFriendlyName.vt = 0;
          v7 = v8->GetValue(pItem, ACCESS_ASYNC, &PKEY_ItemNameDisplay, &spvFriendlyName, &vsFriendlyName);
          if ( v7 >= 0 )
          {
            if ( vsFriendlyName == VALUE_REALIZED )
            {
              memset(&spszFriendlyName, 0, sizeof(spszFriendlyName));
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFriendlyName);
              spszFriendlyName._cchStringData = -1LL;
              spszFriendlyName._cchStringDataCapacity = -1LL;
              spszFriendlyName._pszStringData = 0LL;
              if ( spvFriendlyName.vt )
              {
                v7 = PropVariantToStringAlloc(&spvFriendlyName, &spszFriendlyName._pszStringData);
                if ( v7 >= 0 )
                {
                  *ppszAppId = spszAppId._pszStringData;
                  *ppszFriendlyName = spszFriendlyName._pszStringData;
                  memset(&spszAppId, 0, sizeof(spszAppId));
                  memset(&spszFriendlyName, 0, sizeof(spszFriendlyName));
                }
              }
              else
              {
                v7 = -2147023728;
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFriendlyName);
            }
            else
            {
              v7 = -2147483638;
            }
          }
          PropVariantClear(&spvFriendlyName);
        }
      }
      else
      {
        v7 = -2147023728;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
    }
    else
    {
      v7 = -2147483638;
    }
  }
  PropVariantClear(&spvAppId);
  return (unsigned int)v7;
}
