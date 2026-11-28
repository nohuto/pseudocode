/*
 * XREFs of ?get_IsEnabled@CLockScreenPreview@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180164940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::CLockScreenPreview::get_IsEnabled(
        SystemSettings::Personalization::CLockScreenPreview *this,
        CHAR *a2)
{
  const CHAR *v3; // rdx
  bool v4; // bl

  v4 = 0;
  if ( !SHWindowsPolicy(&POLID_NoChangingLockScreen, a2) )
    v4 = !SHWindowsPolicy(POLID_NoLockScreen, v3);
  *a2 = v4;
  return 0LL;
}
