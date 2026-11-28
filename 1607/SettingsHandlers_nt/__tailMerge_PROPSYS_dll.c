/*
 * XREFs of __tailMerge_PROPSYS_dll @ 0x18001B1E0
 * Callers:
 *     __imp_load_PropVariantToStringAlloc @ 0x18001B1C0 (__imp_load_PropVariantToStringAlloc.c)
 *     __imp_load_PSCreateMemoryPropertyStore @ 0x18001B260 (__imp_load_PSCreateMemoryPropertyStore.c)
 *     __imp_load_PropVariantToBooleanWithDefault @ 0x18001B280 (__imp_load_PropVariantToBooleanWithDefault.c)
 *     __imp_load_PropVariantToGUID @ 0x18001B2A0 (__imp_load_PropVariantToGUID.c)
 *     __imp_load_PropVariantChangeType @ 0x18001B2C0 (__imp_load_PropVariantChangeType.c)
 *     __imp_load_VariantToBuffer @ 0x18001B2E0 (__imp_load_VariantToBuffer.c)
 *     __imp_load_PropVariantToUInt32 @ 0x18001B300 (__imp_load_PropVariantToUInt32.c)
 *     __imp_load_PropVariantToBoolean @ 0x18001B320 (__imp_load_PropVariantToBoolean.c)
 *     __imp_load_PSPropertyBag_WriteDWORD @ 0x18001B340 (__imp_load_PSPropertyBag_WriteDWORD.c)
 *     __imp_load_PropVariantToStringWithDefault @ 0x18001B360 (__imp_load_PropVariantToStringWithDefault.c)
 *     __imp_load_PropVariantToInt32 @ 0x18001B380 (__imp_load_PropVariantToInt32.c)
 *     __imp_load_PropVariantCompareEx @ 0x18001B3A0 (__imp_load_PropVariantCompareEx.c)
 *     __imp_load_InitPropVariantFromPropVariantVectorElem @ 0x18001B3C0 (__imp_load_InitPropVariantFromPropVariantVectorElem.c)
 *     __imp_load_InitPropVariantFromStringAsVector @ 0x18001B3E0 (__imp_load_InitPropVariantFromStringAsVector.c)
 *     __imp_load_PropVariantGetElementCount @ 0x18001B400 (__imp_load_PropVariantGetElementCount.c)
 *     __imp_load_PSGetPropertyDescription @ 0x18001B420 (__imp_load_PSGetPropertyDescription.c)
 *     __imp_load_PSCreatePropertyChangeArray @ 0x18001B440 (__imp_load_PSCreatePropertyChangeArray.c)
 *     __imp_load_PSGetCanonicalValue @ 0x18001B460 (__imp_load_PSGetCanonicalValue.c)
 *     __imp_load_PSFormatForDisplay @ 0x18001B480 (__imp_load_PSFormatForDisplay.c)
 *     __imp_load_PSCreateSimplePropertyChange @ 0x18001B4A0 (__imp_load_PSCreateSimplePropertyChange.c)
 *     __imp_load_PSGetPropertyKeyFromName @ 0x18001B4C0 (__imp_load_PSGetPropertyKeyFromName.c)
 *     __imp_load_PropVariantConcatenateAsVector @ 0x18001B4E0 (__imp_load_PropVariantConcatenateAsVector.c)
 *     __imp_load_PropVariantToStringVectorAlloc @ 0x18001B500 (__imp_load_PropVariantToStringVectorAlloc.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1802D1E10 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_PROPSYS_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_PROPSYS_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
