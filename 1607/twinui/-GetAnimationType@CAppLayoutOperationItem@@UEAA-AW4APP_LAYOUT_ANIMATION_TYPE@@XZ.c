/*
 * XREFs of ?GetAnimationType@CAppLayoutOperationItem@@UEAA?AW4APP_LAYOUT_ANIMATION_TYPE@@XZ @ 0x1801A53D0
 * Callers:
 *     s_GetTargetTypeForOperationItem @ 0x18001FB18 (s_GetTargetTypeForOperationItem.c)
 *     ?s_GetScenarioGUIDForAppArrangementAnimation@CAppTransitionManager@@CAXPEAUIAppLayoutOperation@@PEAU_GUID@@1@Z @ 0x18002111C (-s_GetScenarioGUIDForAppArrangementAnimation@CAppTransitionManager@@CAXPEAUIAppLayoutOperation@@.c)
 *     ?s_GetSpecialAppArrangementTransitionType@CAppTransitionManager@@CA?AW4AppArrangementSpecialTransitionType@@PEAUIAppLayoutOperation@@@Z @ 0x180042C6C (-s_GetSpecialAppArrangementTransitionType@CAppTransitionManager@@CA-AW4AppArrangementSpecialTran.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppLayoutOperationItem::GetAnimationType(__int64 a1)
{
  return *(unsigned int *)(a1 + 144);
}
