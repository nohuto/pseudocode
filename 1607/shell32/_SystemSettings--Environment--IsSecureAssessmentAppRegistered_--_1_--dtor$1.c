/*
 * XREFs of _SystemSettings::Environment::IsSecureAssessmentAppRegistered_::_1_::dtor$1 @ 0x180549BD6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Environment::IsSecureAssessmentAppRegistered_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  XWinRT::StringLifetimeTraits::Destroy((HSTRING *)(a2 + 56));
}
