/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180191924
 * Callers:
 *     _SystemSettings::Personalization::ThemePreviewItemList::GetSettingsCollection_::_1_::dtor$6 @ 0x180193162 (_SystemSettings--Personalization--ThemePreviewItemList--GetSettingsCollection_--_1_--dtor$6.c)
 *     _SystemSettings::Personalization::ThemeHelper::AddThemeToCollection_::_1_::dtor$1 @ 0x18019DBAE (_SystemSettings--Personalization--ThemeHelper--AddThemeToCollection_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::ThemeHelper::AddThemeToCollection_::_1_::dtor$2 @ 0x18019DBBA (_SystemSettings--Personalization--ThemeHelper--AddThemeToCollection_--_1_--dtor$2.c)
 *     _SystemSettings::Personalization::ThemeHelper::AddThemeToCollection_::_1_::dtor$3 @ 0x18019DBC6 (_SystemSettings--Personalization--ThemeHelper--AddThemeToCollection_--_1_--dtor$3.c)
 *     _SystemSettings::Personalization::ThemeHelper::AddThemeToCollection_::_1_::dtor$8 @ 0x18019DC02 (_SystemSettings--Personalization--ThemeHelper--AddThemeToCollection_--_1_--dtor$8.c)
 *     _SystemSettings::Personalization::ThemeHelper::DeleteTheme_::_1_::dtor$1 @ 0x18019DFBD (_SystemSettings--Personalization--ThemeHelper--DeleteTheme_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::ThemeHelper::GetCurrentThemeName_::_1_::dtor$2 @ 0x18019E7EA (_SystemSettings--Personalization--ThemeHelper--GetCurrentThemeName_--_1_--dtor$2.c)
 *     _SystemSettings::Personalization::ThemeHelper::GetDeleteAndShareFlags_::_1_::dtor$1 @ 0x18019EA24 (_SystemSettings--Personalization--ThemeHelper--GetDeleteAndShareFlags_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::ThemeHelper::GetThemeImageName_::_1_::dtor$1 @ 0x18019F166 (_SystemSettings--Personalization--ThemeHelper--GetThemeImageName_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::ThemeHelper::OnThemePackageUninstalling_::_1_::dtor$2 @ 0x18019FE3B (_SystemSettings--Personalization--ThemeHelper--OnThemePackageUninstalling_--_1_--dtor$2.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$3 @ 0x1801A7B8C (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGe_ea_1801A7B8C.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$4 @ 0x1801A7B98 (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGe_ea_1801A7B98.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$6 @ 0x1801A7BB0 (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGe_ea_1801A7BB0.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentHelper::PopulateEnrollmentID_::_1_::dtor$3 @ 0x1801ADA0D (_SystemSettings--WorkplaceHandlers--CEnrollmentHelper--PopulateEnrollmentID_--_1_--dtor$3.c)
 *     _ThemeAppModelWrapper::ValidateRegistry_::_1_::dtor$3 @ 0x180290BA5 (_ThemeAppModelWrapper--ValidateRegistry_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>(
        OLECHAR **a1)
{
  OLECHAR *v1; // rcx

  v1 = *a1;
  if ( v1 )
    SysFreeString(v1);
}
