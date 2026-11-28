/*
 * XREFs of ?UIActivateIO@CAppInstanceView@@UEAAJHPEAUtagMSG@@@Z @ 0x18045DCB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstanceView::UIActivateIO(CAppInstanceView *this, __int64 a2, struct tagMSG *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, struct tagMSG *))(**((_QWORD **)this + 29) + 24LL))(
           *((_QWORD *)this + 29),
           a2,
           a3);
}
