/*
 * XREFs of ?_s_SyncGetComputerState@CHomeGroupComputerStatusHelper@@CAKPEAX@Z @ 0x1803B95E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetHomeGroupComputerStatus@CHomeGroupComputerStatusHelper@@QEAAJPEBGPEAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x1803B1714 (-GetHomeGroupComputerStatus@CHomeGroupComputerStatusHelper@@QEAAJPEBGPEAW4HOMEGROUP_COMPUTER_STA.c)
 */

__int64 __fastcall CHomeGroupComputerStatusHelper::_s_SyncGetComputerState(char *a1)
{
  *((_DWORD *)a1 + 3) = CHomeGroupComputerStatusHelper::GetHomeGroupComputerStatus(
                          (CHomeGroupComputerStatusHelper *)a1,
                          *(const unsigned __int16 **)a1,
                          (enum HOMEGROUP_COMPUTER_STATE *)(a1 + 8));
  return 0LL;
}
