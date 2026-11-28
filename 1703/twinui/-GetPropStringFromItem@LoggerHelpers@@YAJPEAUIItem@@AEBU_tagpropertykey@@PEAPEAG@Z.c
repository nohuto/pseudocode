/*
 * XREFs of ?GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x1802261A4
 * Callers:
 *     ?GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z @ 0x180226224 (-GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z.c)
 *     ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x1802262F0 (-GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@@Z @ 0x18022695C (-GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall LoggerHelpers::GetPropStringFromItem(
        IItem *pItem,
        const _tagpropertykey *propkey,
        wchar_t **ppszProperty)
{
  IItem_vtbl *v4; // rax
  HRESULT v5; // ebx
  CPropVariant spvTelemetryId; // [rsp+30h] [rbp-28h] BYREF
  tagVALUE_STATE valueState; // [rsp+60h] [rbp+8h] BYREF

  *ppszProperty = 0LL;
  v4 = pItem->__vftable;
  spvTelemetryId.vt = 0;
  v5 = v4->GetValue(pItem, ACCESS_SYNC, propkey, &spvTelemetryId, &valueState);
  if ( v5 >= 0 )
  {
    *ppszProperty = 0LL;
    if ( spvTelemetryId.vt )
      v5 = PropVariantToStringAlloc(&spvTelemetryId, ppszProperty);
    else
      v5 = -2147023728;
  }
  PropVariantClear(&spvTelemetryId);
  return (unsigned int)v5;
}
