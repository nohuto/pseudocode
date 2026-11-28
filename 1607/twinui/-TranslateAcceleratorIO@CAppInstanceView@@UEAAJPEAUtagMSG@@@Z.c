/*
 * XREFs of ?TranslateAcceleratorIO@CAppInstanceView@@UEAAJPEAUtagMSG@@@Z @ 0x18045DC70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstanceView::TranslateAcceleratorIO(CAppInstanceView *this, struct tagMSG *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct tagMSG *))(**((_QWORD **)this + 29) + 40LL))(
           *((_QWORD *)this + 29),
           a2);
}
