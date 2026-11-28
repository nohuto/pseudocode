/*
 * XREFs of ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x180078B2C
 * Callers:
 *     ?ConvertJsonValueToValueTypePair@ITrigger@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x180030314 (-ConvertJsonValueToValueTypePair@ITrigger@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJsonVal.c)
 *     ?RenderCustom@JsonRendererEx@@MEAAXAEAV?$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z @ 0x18003F7F0 (-RenderCustom@JsonRendererEx@@MEAAXAEAV-$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z.c)
 *     ?GetRoutedProperty@ITrigger@Diagnostics@Microsoft@@QEAA_NW4SelectorRoute@23@AEAUValueTypePair@@@Z @ 0x180066DA0 (-GetRoutedProperty@ITrigger@Diagnostics@Microsoft@@QEAA_NW4SelectorRoute@23@AEAUValueTypePair@@@.c)
 *     ?JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBV?$basic_string_view@DU?$char_traits@D@utl@@@4@II@Z @ 0x1800789EC (-JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$char_t.c)
 *     ?JsonPushBackReserve@@YAPEAGAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@I@Z @ 0x180078ADC (-JsonPushBackReserve@@YAPEAGAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x18007B940 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x18007D110 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x1800848A8 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x180086EA0 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 * Callees:
 *     <none>
 */

char *__fastcall JsonValue::Data(JsonValue *this, unsigned int *a2)
{
  if ( a2 )
    *a2 = *((_DWORD *)this + 2);
  return (char *)this + 4 * ((2 * (unsigned __int64)(*((_DWORD *)this + 1) & 0xFFFFFF) + 15) >> 2);
}
