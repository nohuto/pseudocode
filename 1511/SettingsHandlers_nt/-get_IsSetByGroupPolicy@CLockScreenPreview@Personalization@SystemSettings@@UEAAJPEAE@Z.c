/*
 * XREFs of ?get_IsSetByGroupPolicy@CLockScreenPreview@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18015FB50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::CLockScreenPreview::get_IsSetByGroupPolicy(
        SystemSettings::Personalization::CLockScreenPreview *this,
        CHAR *a2)
{
  const CHAR *v3; // rdx
  unsigned __int8 v4; // bl

  v4 = 0;
  if ( SHWindowsPolicy(&POLID_NoChangingLockScreen, a2) || SHWindowsPolicy(POLID_NoLockScreen, v3) )
    v4 = 1;
  *a2 = v4;
  return 0LL;
}
