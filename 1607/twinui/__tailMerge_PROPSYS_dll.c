/*
 * XREFs of __tailMerge_PROPSYS_dll @ 0x1801D03D0
 * Callers:
 *     __imp_load_PSCreateMemoryPropertyStore @ 0x1801D03B0 (__imp_load_PSCreateMemoryPropertyStore.c)
 *     __imp_load_PropVariantToStringAlloc @ 0x1801D0450 (__imp_load_PropVariantToStringAlloc.c)
 *     __imp_load_PSPropertyBag_WriteDWORD @ 0x1801D0470 (__imp_load_PSPropertyBag_WriteDWORD.c)
 *     __imp_load_PSPropertyBag_ReadStrAlloc @ 0x1801D0490 (__imp_load_PSPropertyBag_ReadStrAlloc.c)
 *     __imp_load_PSPropertyBag_ReadDWORD @ 0x1801D04B0 (__imp_load_PSPropertyBag_ReadDWORD.c)
 *     __imp_load_PSPropertyBag_ReadBSTR @ 0x1801D04D0 (__imp_load_PSPropertyBag_ReadBSTR.c)
 *     __imp_load_PSPropertyBag_ReadInt @ 0x1801D04F0 (__imp_load_PSPropertyBag_ReadInt.c)
 *     __imp_load_PSPropertyBag_ReadPropertyKey @ 0x1801D0510 (__imp_load_PSPropertyBag_ReadPropertyKey.c)
 *     __imp_load_PSPropertyBag_ReadStream @ 0x1801D0530 (__imp_load_PSPropertyBag_ReadStream.c)
 *     __imp_load_PSPropertyBag_WriteBSTR @ 0x1801D0550 (__imp_load_PSPropertyBag_WriteBSTR.c)
 *     __imp_load_PSPropertyBag_WritePropertyKey @ 0x1801D0570 (__imp_load_PSPropertyBag_WritePropertyKey.c)
 *     __imp_load_PSPropertyBag_WriteStream @ 0x1801D0590 (__imp_load_PSPropertyBag_WriteStream.c)
 *     __imp_load_PropVariantToWinRTPropertyValue @ 0x1801D05B0 (__imp_load_PropVariantToWinRTPropertyValue.c)
 *     __imp_load_PropVariantToFileTime @ 0x1801D05D0 (__imp_load_PropVariantToFileTime.c)
 *     __imp_load_PropVariantToUInt32 @ 0x1801D05F0 (__imp_load_PropVariantToUInt32.c)
 *     __imp_load_PSCreateMemoryPropertyStoreMarshalByValue @ 0x1801D0610 (__imp_load_PSCreateMemoryPropertyStoreMarshalByValue.c)
 *     __imp_load_InitPropVariantFromGUIDAsString @ 0x1801D0630 (__imp_load_InitPropVariantFromGUIDAsString.c)
 *     __imp_load_PropVariantCompareEx @ 0x1801D0650 (__imp_load_PropVariantCompareEx.c)
 *     __imp_load_PropVariantChangeType @ 0x1801D0670 (__imp_load_PropVariantChangeType.c)
 *     __imp_load_PropVariantToBoolean @ 0x1801D0690 (__imp_load_PropVariantToBoolean.c)
 *     __imp_load_PropVariantToInt32 @ 0x1801D06B0 (__imp_load_PropVariantToInt32.c)
 *     __imp_load_InitVariantFromDoubleArray @ 0x1801D06D0 (__imp_load_InitVariantFromDoubleArray.c)
 *     __imp_load_InitVariantFromStringArray @ 0x1801D06F0 (__imp_load_InitVariantFromStringArray.c)
 *     __imp_load_VariantCompare @ 0x1801D0710 (__imp_load_VariantCompare.c)
 *     __imp_load_VariantToPropVariant @ 0x1801D0730 (__imp_load_VariantToPropVariant.c)
 *     __imp_load_PSFormatForDisplay @ 0x1801D0750 (__imp_load_PSFormatForDisplay.c)
 *     __imp_load_PropVariantToVariant @ 0x1801D0770 (__imp_load_PropVariantToVariant.c)
 *     __imp_load_PSCreateMultiplexPropertyStore @ 0x1801D0790 (__imp_load_PSCreateMultiplexPropertyStore.c)
 *     __imp_load_PSCreatePropertyKeyStore @ 0x1801D07B0 (__imp_load_PSCreatePropertyKeyStore.c)
 *     __imp_load_PSGetPropertyFromPropertyStorage @ 0x1801D07D0 (__imp_load_PSGetPropertyFromPropertyStorage.c)
 *     __imp_load_PropVariantToString @ 0x1801D07F0 (__imp_load_PropVariantToString.c)
 *     __imp_load_PSCreateSimplePropertyChange @ 0x1801D0810 (__imp_load_PSCreateSimplePropertyChange.c)
 *     __imp_load_InitPropVariantFromPropVariantVectorElem @ 0x1801D0830 (__imp_load_InitPropVariantFromPropVariantVectorElem.c)
 *     __imp_load_PropVariantGetElementCount @ 0x1801D0850 (__imp_load_PropVariantGetElementCount.c)
 *     __imp_load_PSGetPropertyDescription @ 0x1801D0870 (__imp_load_PSGetPropertyDescription.c)
 *     __imp_load_PSCreatePropertyChangeArray @ 0x1801D0890 (__imp_load_PSCreatePropertyChangeArray.c)
 *     __imp_load_PSGetCanonicalValue @ 0x1801D08B0 (__imp_load_PSGetCanonicalValue.c)
 *     __imp_load_PropVariantToStringWithDefault @ 0x1801D08D0 (__imp_load_PropVariantToStringWithDefault.c)
 *     __imp_load_PSGetPropertyKeyFromName @ 0x1801D08F0 (__imp_load_PSGetPropertyKeyFromName.c)
 *     __imp_load_PropVariantConcatenateAsVector @ 0x1801D0910 (__imp_load_PropVariantConcatenateAsVector.c)
 *     __imp_load_VariantToStringWithDefault @ 0x1801D0930 (__imp_load_VariantToStringWithDefault.c)
 *     __imp_load_PropVariantToGUID @ 0x1801D0950 (__imp_load_PropVariantToGUID.c)
 *     __imp_load_VariantToBuffer @ 0x1801D0970 (__imp_load_VariantToBuffer.c)
 *     __imp_load_PSGetPropertyDescriptionListFromString @ 0x1801D0990 (__imp_load_PSGetPropertyDescriptionListFromString.c)
 *     __imp_load_PropVariantToStringVectorAlloc @ 0x1801D09B0 (__imp_load_PropVariantToStringVectorAlloc.c)
 *     __imp_load_PropVariantToUInt64 @ 0x1801D09D0 (__imp_load_PropVariantToUInt64.c)
 *     __imp_load_InitPropVariantFromBuffer @ 0x1801D09F0 (__imp_load_InitPropVariantFromBuffer.c)
 *     __imp_load_InitPropVariantFromStringAsVector @ 0x1801D0A10 (__imp_load_InitPropVariantFromStringAsVector.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180189F50 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_PROPSYS_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_PROPSYS_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
