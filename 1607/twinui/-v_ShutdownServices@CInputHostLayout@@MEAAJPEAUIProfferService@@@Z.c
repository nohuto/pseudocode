/*
 * XREFs of ?v_ShutdownServices@CInputHostLayout@@MEAAJPEAUIProfferService@@@Z @ 0x1803DA520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CInputHostLayout::v_ShutdownServices(PTP_WORK *this, struct IProfferService *a2)
{
  CloseThreadpoolWork(this[31]);
  return 0LL;
}
