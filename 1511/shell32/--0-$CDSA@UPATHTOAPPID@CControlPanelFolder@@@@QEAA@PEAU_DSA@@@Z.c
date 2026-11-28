/*
 * XREFs of ??0?$CDSA@UPATHTOAPPID@CControlPanelFolder@@@@QEAA@PEAU_DSA@@@Z @ 0x1800CC54C
 * Callers:
 *     sub_180001200 @ 0x180001200 (sub_180001200.c)
 * Callees:
 *     <none>
 */

HDSA *CDSA<CControlPanelFolder::PATHTOAPPID>::CDSA<CControlPanelFolder::PATHTOAPPID>()
{
  CControlPanelFolder::s_dsaTemporaryAppId = 0LL;
  return &CControlPanelFolder::s_dsaTemporaryAppId;
}
