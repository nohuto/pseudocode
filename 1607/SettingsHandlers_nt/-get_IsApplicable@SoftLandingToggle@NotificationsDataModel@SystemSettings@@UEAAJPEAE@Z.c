/*
 * XREFs of ?get_IsApplicable@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800EF220
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1800EEAE4 (-IsSoftLandingSupported@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::SoftLandingToggle::get_IsApplicable(
        SystemSettings::NotificationsDataModel::SoftLandingToggle *this,
        bool *a2)
{
  *a2 = IsSoftLandingSupported((const unsigned __int16 *)this, (unsigned int)a2) != 0;
  return 0LL;
}
