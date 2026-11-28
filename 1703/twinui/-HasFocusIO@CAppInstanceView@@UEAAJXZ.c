/*
 * XREFs of ?HasFocusIO@CAppInstanceView@@UEAAJXZ @ 0x180378CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstanceView::HasFocusIO(CAppInstanceView *this)
{
  return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)this->m_shEvtCoreApplicationCreation._obj + 32LL))(this->m_shEvtCoreApplicationCreation._obj);
}
