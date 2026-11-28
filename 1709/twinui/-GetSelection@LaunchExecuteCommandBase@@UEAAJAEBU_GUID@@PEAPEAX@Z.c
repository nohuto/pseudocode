/*
 * XREFs of ?GetSelection@LaunchExecuteCommandBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B4760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall LaunchExecuteCommandBase::GetSelection(
        LaunchExecuteCommandBase *this,
        const _GUID *riid,
        void **ppv)
{
  return (***(__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))&this->m_isInvokePointSet)(
           *(_QWORD *)&this->m_isInvokePointSet,
           riid,
           ppv);
}
