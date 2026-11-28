/*
 * XREFs of _LaunchExecuteCommandBase::GetAutoListInitOnNonSearchFolderAndView_::_1_::dtor$3 @ 0x1802DBD6F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall LaunchExecuteCommandBase::GetAutoListInitOnNonSearchFolderAndView_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return CDPARelease<ICondition,CTContainer_PolicyRelease<ICondition>>::~CDPARelease<ICondition,CTContainer_PolicyRelease<ICondition>>((struct _DPA **)(a2 + 80));
}
