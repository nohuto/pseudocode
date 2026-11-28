/*
 * XREFs of __tailMerge_PROPSYS_dll @ 0x18000FCA0
 * Callers:
 *     __imp_load_PropVariantToWinRTPropertyValue @ 0x18000FC80 (__imp_load_PropVariantToWinRTPropertyValue.c)
 *     __imp_load_PropVariantToStringAlloc @ 0x18000FD20 (__imp_load_PropVariantToStringAlloc.c)
 *     __imp_load_PSCreateMemoryPropertyStore @ 0x18000FD40 (__imp_load_PSCreateMemoryPropertyStore.c)
 *     __imp_load_PropVariantToGUID @ 0x18000FD60 (__imp_load_PropVariantToGUID.c)
 *     __imp_load_PropVariantToBoolean @ 0x18000FD80 (__imp_load_PropVariantToBoolean.c)
 *     __imp_load_PropVariantToBooleanWithDefault @ 0x18000FDA0 (__imp_load_PropVariantToBooleanWithDefault.c)
 *     __imp_load_PropVariantToUInt32 @ 0x18000FDC0 (__imp_load_PropVariantToUInt32.c)
 *     __imp_load_PSPropertyBag_WriteDWORD @ 0x18000FDE0 (__imp_load_PSPropertyBag_WriteDWORD.c)
 *     __imp_load_VariantToBuffer @ 0x18000FE00 (__imp_load_VariantToBuffer.c)
 *     __imp_load_PropVariantToInt32 @ 0x18000FE20 (__imp_load_PropVariantToInt32.c)
 *     __imp_load_PSFormatForDisplay @ 0x18000FE40 (__imp_load_PSFormatForDisplay.c)
 *     __imp_load_PSGetPropertyDescription @ 0x18000FE60 (__imp_load_PSGetPropertyDescription.c)
 *     __imp_load_PropVariantCompareEx @ 0x18000FE80 (__imp_load_PropVariantCompareEx.c)
 *     __imp_load_PropVariantToStringWithDefault @ 0x18000FEA0 (__imp_load_PropVariantToStringWithDefault.c)
 *     __imp_load_PSGetPropertyKeyFromName @ 0x18000FEC0 (__imp_load_PSGetPropertyKeyFromName.c)
 *     __imp_load_PropVariantToStringVectorAlloc @ 0x18000FEE0 (__imp_load_PropVariantToStringVectorAlloc.c)
 *     __imp_load_InitPropVariantFromStringAsVector @ 0x18000FF00 (__imp_load_InitPropVariantFromStringAsVector.c)
 *     __imp_load_PropVariantChangeType @ 0x180013870 (__imp_load_PropVariantChangeType.c)
 *     __imp_load_PSGetCanonicalValue @ 0x180013890 (__imp_load_PSGetCanonicalValue.c)
 *     __imp_load_PropVariantConcatenateAsVector @ 0x1800138B0 (__imp_load_PropVariantConcatenateAsVector.c)
 *     __imp_load_PSCreatePropertyChangeArray @ 0x1800138D0 (__imp_load_PSCreatePropertyChangeArray.c)
 *     __imp_load_PropVariantGetElementCount @ 0x1800138F0 (__imp_load_PropVariantGetElementCount.c)
 *     __imp_load_PSCreateSimplePropertyChange @ 0x180013910 (__imp_load_PSCreateSimplePropertyChange.c)
 *     __imp_load_InitPropVariantFromPropVariantVectorElem @ 0x180013B30 (__imp_load_InitPropVariantFromPropVariantVectorElem.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180264BF0 (__delayLoadHelper2.c)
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
