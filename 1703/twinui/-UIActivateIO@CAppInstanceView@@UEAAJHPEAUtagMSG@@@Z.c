/*
 * XREFs of ?UIActivateIO@CAppInstanceView@@UEAAJHPEAUtagMSG@@@Z @ 0x180379540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstanceView::UIActivateIO(CAppInstanceView *this, __int64 active, tagMSG *msg)
{
  return (*(__int64 (__fastcall **)(void *, __int64, tagMSG *))(*(_QWORD *)this->m_shEvtCoreApplicationCreation._obj
                                                              + 24LL))(
           this->m_shEvtCoreApplicationCreation._obj,
           active,
           msg);
}
