/*
 * XREFs of ??0?$CDSA@UPATHTOAPPID@CControlPanelFolder@@@@QEAA@PEAU_DSA@@@Z @ 0x18007F5A0
 * Callers:
 *     _dynamic_initializer_for__CControlPanelFolder::s_dsaTemporaryAppId__ @ 0x1800013A0 (_dynamic_initializer_for__CControlPanelFolder--s_dsaTemporaryAppId__.c)
 * Callees:
 *     <none>
 */

HDSA *CDSA<CControlPanelFolder::PATHTOAPPID>::CDSA<CControlPanelFolder::PATHTOAPPID>()
{
  CControlPanelFolder::s_dsaTemporaryAppId = 0LL;
  return &CControlPanelFolder::s_dsaTemporaryAppId;
}
