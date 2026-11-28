/*
 * XREFs of ??1CPropVariant@@QEAA@XZ @ 0x18026D38C
 * Callers:
 *     _CPropertyStoreHelperBase_IPropertyStore_::GetString__tagpropertykey__::_1_::dtor$0 @ 0x1801FAB66 (_CPropertyStoreHelperBase_IPropertyStore_--GetString__tagpropertykey__--_1_--dtor$0.c)
 *     _GetOriginURLFromExpandoProperties_::_1_::dtor$1 @ 0x1802C3E47 (_GetOriginURLFromExpandoProperties_--_1_--dtor$1.c)
 *     _GetOriginURLFromExpandoProperties_::_1_::dtor$3 @ 0x1802C3E5F (_GetOriginURLFromExpandoProperties_--_1_--dtor$3.c)
 *     _GetUpdateInformationFromBuffer_::_1_::dtor$6 @ 0x1802D0BD0 (_GetUpdateInformationFromBuffer_--_1_--dtor$6.c)
 *     _GetUpdateInformationFromBuffer_::_1_::dtor$7 @ 0x1802D0BDC (_GetUpdateInformationFromBuffer_--_1_--dtor$7.c)
 *     __lambda_72fb85f6fb9a28f65d98a9fbe933da3e_::operator()_::_1_::dtor$13 @ 0x1802DB5EB (__lambda_72fb85f6fb9a28f65d98a9fbe933da3e_--operator()_--_1_--dtor$13.c)
 *     __lambda_72fb85f6fb9a28f65d98a9fbe933da3e_::operator()_::_1_::dtor$14 @ 0x1802DB5F7 (__lambda_72fb85f6fb9a28f65d98a9fbe933da3e_--operator()_--_1_--dtor$14.c)
 *     _PenWorkspace::Discover::DesktopIconLoader::GetIcon_::_1_::dtor$2 @ 0x18045A09E (_PenWorkspace--Discover--DesktopIconLoader--GetIcon_--_1_--dtor$2.c)
 *     _wil::PropertyStoreHelperBase_IPropertyStore_::GetString__tagpropertykey__::_1_::dtor$0 @ 0x18045A984 (_wil--PropertyStoreHelperBase_IPropertyStore_--GetString__tagpropertykey__--_1_--dtor$0.c)
 *     _CAppInstanceFolder::CompareIDs_::_1_::dtor$0 @ 0x18045C11E (_CAppInstanceFolder--CompareIDs_--_1_--dtor$0.c)
 *     _CAppInstanceFolder::CompareIDs_::_1_::dtor$1 @ 0x18045C12A (_CAppInstanceFolder--CompareIDs_--_1_--dtor$1.c)
 *     _CAppInstanceFolder::GetDisplayNameOf_::_1_::dtor$1 @ 0x18045CD91 (_CAppInstanceFolder--GetDisplayNameOf_--_1_--dtor$1.c)
 *     _CAppInstanceFolder::_GetDelegateItem_::_1_::dtor$0 @ 0x18045E205 (_CAppInstanceFolder--_GetDelegateItem_--_1_--dtor$0.c)
 *     _CGrep::GrepText_::_1_::dtor$0 @ 0x180466B18 (_CGrep--GrepText_--_1_--dtor$0.c)
 *     _wil::PropertyStoreHelperBase_INamedPropertyStore_::GetAsBoolWithDefault_unsigned_short_const_____ptr64__::_1_::dtor$0 @ 0x1804832B0 (_wil--PropertyStoreHelperBase_INamedPropertyStore_--GetAsBoolWithDefault_unsigned_short_const___.c)
 *     _wil::PropertyStoreHelperBase_IPropertyStore_::GetAsBoolWithDefault__tagpropertykey__::_1_::dtor$0 @ 0x180483346 (_wil--PropertyStoreHelperBase_IPropertyStore_--GetAsBoolWithDefault__tagpropertykey__--_1_--dtor.c)
 *     _CPropertyStoreHelperBase_IPropertyStore_::GetStringVector__tagpropertykey__::_1_::dtor$0 @ 0x180491BFD (_CPropertyStoreHelperBase_IPropertyStore_--GetStringVector__tagpropertykey__--_1_--dtor$0.c)
 *     _CFilePickerController::ProtectFile_::_1_::dtor$5 @ 0x18049E0E2 (_CFilePickerController--ProtectFile_--_1_--dtor$5.c)
 *     _EdpHelpers::ProtectFilesWithFileOperation_::_1_::dtor$0 @ 0x18049E2F2 (_EdpHelpers--ProtectFilesWithFileOperation_--_1_--dtor$0.c)
 *     _wil::PropertyStoreHelperBase_IPropertyStore_::GetAsUInt32WithDefault__tagpropertykey__::_1_::dtor$0 @ 0x1804A4556 (_wil--PropertyStoreHelperBase_IPropertyStore_--GetAsUInt32WithDefault__tagpropertykey__--_1_--dt.c)
 *     _CPropertyStoreHelperBase_IPropertyStore_::GetFileTime__tagpropertykey__::_1_::dtor$0 @ 0x1804A45E7 (_CPropertyStoreHelperBase_IPropertyStore_--GetFileTime__tagpropertykey__--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CPropVariant::~CPropVariant(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
