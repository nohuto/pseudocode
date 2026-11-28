/*
 * XREFs of ??1HStringReference@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1801B3988
 * Callers:
 *     _SystemSettings::Environment::ShouldShowBackupPage_::_1_::dtor$2 @ 0x1801C3DCF (_SystemSettings--Environment--ShouldShowBackupPage_--_1_--dtor$2.c)
 *     _SystemSettings::Environment::IsExtensibilitySettingAvailable_::_1_::dtor$1 @ 0x180544203 (_SystemSettings--Environment--IsExtensibilitySettingAvailable_--_1_--dtor$1.c)
 *     _SystemSettings::Environment::IsExtensibilitySettingAvailable_::_1_::dtor$3 @ 0x18054421B (_SystemSettings--Environment--IsExtensibilitySettingAvailable_--_1_--dtor$3.c)
 *     _SystemSettings::Environment::IsSecureAssessmentAppRegistered_::_1_::dtor$2 @ 0x180549BE2 (_SystemSettings--Environment--IsSecureAssessmentAppRegistered_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HStringReference::~HStringReference(
        Microsoft::WRL::Wrappers::HStringReference *this)
{
  *((_QWORD *)this + 3) = 0LL;
}
