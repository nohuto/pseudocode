/*
 * XREFs of ??$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z @ 0x1801A9574
 * Callers:
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x1801B1240 (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1801EFCE0 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ??_GCInsertDiscDialog@@AEAAPEAXI@Z @ 0x1803AE1EC (--_GCInsertDiscDialog@@AEAAPEAXI@Z.c)
 *     ?_OnDialogDestroyed@CInsertDiscDialog@@AEAAXPEAUHWND__@@@Z @ 0x1803AE7B8 (-_OnDialogDestroyed@CInsertDiscDialog@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Release@CSuppressAutoplay@@UEAAKXZ @ 0x1803AEAC0 (-Release@CSuppressAutoplay@@UEAAKXZ.c)
 */

int __fastcall SafeRelease<CSuppressAutoplay>(CSuppressAutoplay **a1)
{
  CSuppressAutoplay *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CSuppressAutoplay::Release(v1);
  return (int)v1;
}
