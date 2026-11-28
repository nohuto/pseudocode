/*
 * XREFs of ?s_DSAFindAppletPath@CControlPanelFolder@@CAHPEBUPATHTOAPPID@1@0_J@Z @ 0x180127FB0
 * Callers:
 *     ?Search@?$CDSA_Base@UPATHTOAPPID@CControlPanelFolder@@@@QEBAHPEBUPATHTOAPPID@CControlPanelFolder@@HP6AH00_J@Z1I@Z @ 0x180127F28 (-Search@-$CDSA_Base@UPATHTOAPPID@CControlPanelFolder@@@@QEBAHPEBUPATHTOAPPID@CControlPanelFolder.c)
 * Callees:
 *     <none>
 */

int __fastcall CControlPanelFolder::s_DSAFindAppletPath(
        const struct CControlPanelFolder::PATHTOAPPID *a1,
        const WCHAR *a2,
        const WCHAR *a3)
{
  return StrCmpICW(a2, a3);
}
