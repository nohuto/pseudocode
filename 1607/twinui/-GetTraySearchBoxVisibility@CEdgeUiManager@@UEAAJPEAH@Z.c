/*
 * XREFs of ?GetTraySearchBoxVisibility@CEdgeUiManager@@UEAAJPEAH@Z @ 0x18006FC20
 * Callers:
 *     ?_IsTraySearchBoxVisible@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEA_N@Z @ 0x1800F5D20 (-_IsTraySearchBoxVisible@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEA_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeUiManager::GetTraySearchBoxVisibility(CEdgeUiManager *this, int *a2)
{
  *a2 = *((_DWORD *)this + 103);
  return 0LL;
}
