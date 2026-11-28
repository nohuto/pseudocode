/*
 * XREFs of ?s_ActionCallback@SimpleTimer@DirectUI@@CAXPEAUGMA_ACTIONINFO@@@Z @ 0x1801920A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DirectUI::SimpleTimer::s_ActionCallback(struct GMA_ACTIONINFO *a1)
{
  __int64 v1; // rax
  void (*v2)(void); // rax

  v1 = *((_QWORD *)a1 + 1);
  if ( *((_DWORD *)a1 + 8) )
  {
    *(_QWORD *)v1 = 0LL;
  }
  else
  {
    v2 = ***(void (****)(void))(v1 + 8);
    if ( (char *)v2 == (char *)DirectUI::SimpleTimer::InvokeHelper<_lambda_f408353da89df9fae38b94cd649aa00f_>::DoInvoke )
      DirectUI::SimpleTimer::InvokeHelper<_lambda_f408353da89df9fae38b94cd649aa00f_>::DoInvoke();
    else
      v2();
  }
}
