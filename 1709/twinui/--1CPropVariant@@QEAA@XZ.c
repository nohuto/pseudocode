/*
 * XREFs of ??1CPropVariant@@QEAA@XZ @ 0x18015C0B0
 * Callers:
 *     _GetOriginURLFromExpandoProperties_::_1_::dtor$1 @ 0x1801994AB (_GetOriginURLFromExpandoProperties_--_1_--dtor$1.c)
 *     _GetOriginURLFromExpandoProperties_::_1_::dtor$3 @ 0x1801994C3 (_GetOriginURLFromExpandoProperties_--_1_--dtor$3.c)
 *     _CPropertyStoreHelperBase_IPropertyStore_::GetString__tagpropertykey__::_1_::dtor$0 @ 0x18019CB31 (_CPropertyStoreHelperBase_IPropertyStore_--GetString__tagpropertykey__--_1_--dtor$0.c)
 *     _GetUpdateInformationFromBuffer_::_1_::dtor$6 @ 0x1801A6CF8 (_GetUpdateInformationFromBuffer_--_1_--dtor$6.c)
 *     _GetUpdateInformationFromBuffer_::_1_::dtor$7 @ 0x1801A6D04 (_GetUpdateInformationFromBuffer_--_1_--dtor$7.c)
 *     __lambda_3c6f5ef2690709abbf66e2da7111220f_::operator()_::_1_::dtor$13 @ 0x1801B3BA1 (__lambda_3c6f5ef2690709abbf66e2da7111220f_--operator()_--_1_--dtor$13.c)
 *     __lambda_3c6f5ef2690709abbf66e2da7111220f_::operator()_::_1_::dtor$14 @ 0x1801B3BAD (__lambda_3c6f5ef2690709abbf66e2da7111220f_--operator()_--_1_--dtor$14.c)
 *     _wil::PropertyStoreHelperBase_IPropertyStore_::GetString__tagpropertykey__::_1_::dtor$0 @ 0x180341918 (_wil--PropertyStoreHelperBase_IPropertyStore_--GetString__tagpropertykey__--_1_--dtor$0.c)
 *     _CAppInstanceFolder::CompareIDs_::_1_::dtor$0 @ 0x180342CF3 (_CAppInstanceFolder--CompareIDs_--_1_--dtor$0.c)
 *     _CAppInstanceFolder::CompareIDs_::_1_::dtor$1 @ 0x180342CFF (_CAppInstanceFolder--CompareIDs_--_1_--dtor$1.c)
 *     _CAppInstanceFolder::GetDisplayNameOf_::_1_::dtor$1 @ 0x180343944 (_CAppInstanceFolder--GetDisplayNameOf_--_1_--dtor$1.c)
 *     _CAppInstanceFolder::_GetDelegateItem_::_1_::dtor$0 @ 0x180344E45 (_CAppInstanceFolder--_GetDelegateItem_--_1_--dtor$0.c)
 *     _CGrep::GrepText_::_1_::dtor$0 @ 0x18034CCAE (_CGrep--GrepText_--_1_--dtor$0.c)
 *     _wil::PropertyStoreHelperBase_INamedPropertyStore_::GetAsBoolWithDefault_unsigned_short_const_____ptr64__::_1_::dtor$0 @ 0x180367F49 (_wil--PropertyStoreHelperBase_INamedPropertyStore_--GetAsBoolWithDefault_unsigned_short_const___.c)
 *     _wil::PropertyStoreHelperBase_IPropertyStore_::GetAsBoolWithDefault__tagpropertykey__::_1_::dtor$0 @ 0x180367FDB (_wil--PropertyStoreHelperBase_IPropertyStore_--GetAsBoolWithDefault__tagpropertykey__--_1_--dtor.c)
 *     _CPropertyStoreHelperBase_IPropertyStore_::GetStringVector__tagpropertykey__::_1_::dtor$0 @ 0x18037608D (_CPropertyStoreHelperBase_IPropertyStore_--GetStringVector__tagpropertykey__--_1_--dtor$0.c)
 *     _CFilePickerController::ProtectFile_::_1_::dtor$5 @ 0x18038256D (_CFilePickerController--ProtectFile_--_1_--dtor$5.c)
 *     _EdpHelpers::ProtectFilesWithFileOperation_::_1_::dtor$0 @ 0x18038277A (_EdpHelpers--ProtectFilesWithFileOperation_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CPropVariant::~CPropVariant(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
