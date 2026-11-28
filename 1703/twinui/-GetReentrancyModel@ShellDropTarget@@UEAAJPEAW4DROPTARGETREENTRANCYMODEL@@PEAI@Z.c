/*
 * XREFs of ?GetReentrancyModel@ShellDropTarget@@UEAAJPEAW4DROPTARGETREENTRANCYMODEL@@PEAI@Z @ 0x1800CE520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ShellDropTarget::GetReentrancyModel(
        ShellDropTarget *this,
        DROPTARGETREENTRANCYMODEL *pModel,
        unsigned int *pTargetViewId)
{
  __int64 result; // rax

  *pModel = DTRM_PROCESS;
  result = 0LL;
  *pTargetViewId = 0;
  return result;
}
