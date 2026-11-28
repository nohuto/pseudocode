/*
 * XREFs of __tailMerge_PROPSYS_dll @ 0x18012242E
 * Callers:
 *     __imp_load_PSCreateMemoryPropertyStore @ 0x180122422 (__imp_load_PSCreateMemoryPropertyStore.c)
 *     __imp_load_PropVariantToStringAlloc @ 0x1801224A7 (__imp_load_PropVariantToStringAlloc.c)
 *     __imp_load_PSPropertyBag_WriteDWORD @ 0x1801224B3 (__imp_load_PSPropertyBag_WriteDWORD.c)
 *     __imp_load_PSPropertyBag_ReadStrAlloc @ 0x1801224BF (__imp_load_PSPropertyBag_ReadStrAlloc.c)
 *     __imp_load_PSPropertyBag_ReadDWORD @ 0x1801224CB (__imp_load_PSPropertyBag_ReadDWORD.c)
 *     __imp_load_PSPropertyBag_ReadBSTR @ 0x1801224D7 (__imp_load_PSPropertyBag_ReadBSTR.c)
 *     __imp_load_PSPropertyBag_ReadInt @ 0x1801224E3 (__imp_load_PSPropertyBag_ReadInt.c)
 *     __imp_load_PSPropertyBag_ReadPropertyKey @ 0x1801224EF (__imp_load_PSPropertyBag_ReadPropertyKey.c)
 *     __imp_load_PSPropertyBag_ReadStream @ 0x1801224FB (__imp_load_PSPropertyBag_ReadStream.c)
 *     __imp_load_PSPropertyBag_WriteBSTR @ 0x180122507 (__imp_load_PSPropertyBag_WriteBSTR.c)
 *     __imp_load_PSPropertyBag_WritePropertyKey @ 0x180122513 (__imp_load_PSPropertyBag_WritePropertyKey.c)
 *     __imp_load_PSPropertyBag_WriteStream @ 0x18012251F (__imp_load_PSPropertyBag_WriteStream.c)
 *     __imp_load_PropVariantToWinRTPropertyValue @ 0x18012252B (__imp_load_PropVariantToWinRTPropertyValue.c)
 *     __imp_load_PropVariantToFileTime @ 0x180122537 (__imp_load_PropVariantToFileTime.c)
 *     __imp_load_PropVariantToUInt32 @ 0x180122543 (__imp_load_PropVariantToUInt32.c)
 *     __imp_load_PSCreateMemoryPropertyStoreMarshalByValue @ 0x18012254F (__imp_load_PSCreateMemoryPropertyStoreMarshalByValue.c)
 *     __imp_load_InitPropVariantFromGUIDAsString @ 0x18012255B (__imp_load_InitPropVariantFromGUIDAsString.c)
 *     __imp_load_PropVariantCompareEx @ 0x180122567 (__imp_load_PropVariantCompareEx.c)
 *     __imp_load_PropVariantChangeType @ 0x180122573 (__imp_load_PropVariantChangeType.c)
 *     __imp_load_PropVariantToBoolean @ 0x18012257F (__imp_load_PropVariantToBoolean.c)
 *     __imp_load_PropVariantToInt32 @ 0x18012258B (__imp_load_PropVariantToInt32.c)
 *     __imp_load_InitVariantFromDoubleArray @ 0x180122597 (__imp_load_InitVariantFromDoubleArray.c)
 *     __imp_load_InitVariantFromStringArray @ 0x1801225A3 (__imp_load_InitVariantFromStringArray.c)
 *     __imp_load_PSCreateMultiplexPropertyStore @ 0x1801225AF (__imp_load_PSCreateMultiplexPropertyStore.c)
 *     __imp_load_PropVariantToString @ 0x1801225BB (__imp_load_PropVariantToString.c)
 *     __imp_load_PSGetPropertyFromPropertyStorage @ 0x1801225C7 (__imp_load_PSGetPropertyFromPropertyStorage.c)
 *     __imp_load_PropVariantToVariant @ 0x1801225D3 (__imp_load_PropVariantToVariant.c)
 *     __imp_load_PSCreateSimplePropertyChange @ 0x1801225DF (__imp_load_PSCreateSimplePropertyChange.c)
 *     __imp_load_InitPropVariantFromPropVariantVectorElem @ 0x1801225EB (__imp_load_InitPropVariantFromPropVariantVectorElem.c)
 *     __imp_load_PropVariantGetElementCount @ 0x1801225F7 (__imp_load_PropVariantGetElementCount.c)
 *     __imp_load_PSGetPropertyDescription @ 0x180122603 (__imp_load_PSGetPropertyDescription.c)
 *     __imp_load_PSCreatePropertyChangeArray @ 0x18012260F (__imp_load_PSCreatePropertyChangeArray.c)
 *     __imp_load_PSGetCanonicalValue @ 0x18012261B (__imp_load_PSGetCanonicalValue.c)
 *     __imp_load_PropVariantToStringWithDefault @ 0x180122627 (__imp_load_PropVariantToStringWithDefault.c)
 *     __imp_load_PSFormatForDisplay @ 0x180122633 (__imp_load_PSFormatForDisplay.c)
 *     __imp_load_PSGetPropertyKeyFromName @ 0x18012263F (__imp_load_PSGetPropertyKeyFromName.c)
 *     __imp_load_PropVariantConcatenateAsVector @ 0x18012264B (__imp_load_PropVariantConcatenateAsVector.c)
 *     __imp_load_VariantToStringWithDefault @ 0x180122657 (__imp_load_VariantToStringWithDefault.c)
 *     __imp_load_PropVariantToGUID @ 0x180122663 (__imp_load_PropVariantToGUID.c)
 *     __imp_load_VariantToBuffer @ 0x18012266F (__imp_load_VariantToBuffer.c)
 *     __imp_load_PSGetPropertyDescriptionListFromString @ 0x18012267B (__imp_load_PSGetPropertyDescriptionListFromString.c)
 *     __imp_load_PropVariantToStringVectorAlloc @ 0x180122687 (__imp_load_PropVariantToStringVectorAlloc.c)
 *     __imp_load_VariantCompare @ 0x180122693 (__imp_load_VariantCompare.c)
 *     __imp_load_InitPropVariantFromBuffer @ 0x18012269F (__imp_load_InitPropVariantFromBuffer.c)
 *     __imp_load_InitPropVariantFromStringAsVector @ 0x1801226AB (__imp_load_InitPropVariantFromStringAsVector.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800BB480 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_PROPSYS_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_PROPSYS_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
