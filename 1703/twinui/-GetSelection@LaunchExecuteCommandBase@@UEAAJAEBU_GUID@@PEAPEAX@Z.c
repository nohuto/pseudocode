/*
 * XREFs of ?GetSelection@LaunchExecuteCommandBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D5CB0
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
  return (***(__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))&this->m_invokePoint.y)(
           *(_QWORD *)&this->m_invokePoint.y,
           riid,
           ppv);
}
