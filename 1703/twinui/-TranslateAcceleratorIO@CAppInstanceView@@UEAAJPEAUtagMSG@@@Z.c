/*
 * XREFs of ?TranslateAcceleratorIO@CAppInstanceView@@UEAAJPEAUtagMSG@@@Z @ 0x180379500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstanceView::TranslateAcceleratorIO(CAppInstanceView *this, tagMSG *msg)
{
  return (*(__int64 (__fastcall **)(void *, tagMSG *))(*(_QWORD *)this->m_shEvtCoreApplicationCreation._obj + 40LL))(
           this->m_shEvtCoreApplicationCreation._obj,
           msg);
}
