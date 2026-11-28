/*
 * XREFs of ?GetRuntimeClassName@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801A9230
 * Callers:
 *     ?GetRuntimeClassName@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800459F0 (-GetRuntimeClassName@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@WBA@EAAJPEAPEAU.c)
 *     ?GetRuntimeClassName@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180045A00 (-GetRuntimeClassName@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@WBI@EAAJPEAPEAU.c)
 *     ?GetRuntimeClassName@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180045A10 (-GetRuntimeClassName@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@WCA@EAAJPEAPEAU.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting::GetRuntimeClassName(
        SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.WorkplaceHandlers.CEnrollmentProfileSetting", 0x3Au, a2);
}
