/*
 * XREFs of ?v_ShutdownServices@CInputHostLayout@@MEAAJPEAUIProfferService@@@Z @ 0x1802D3D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CInputHostLayout::v_ShutdownServices(CInputHostLayout *this, IProfferService *__formal)
{
  CloseThreadpoolWork((PTP_WORK)this->_rgPerWindowNotificationQueues._parrayT);
  return 0LL;
}
