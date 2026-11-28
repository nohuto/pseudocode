/*
 * XREFs of ??_E?$InvokeHelper@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x180406680
 * Callers:
 *     <none>
 * Callees:
 *     CSafeElementProxy::InvokeHelper__lambda_21e523d36c4340bdf9666a4cb63bc79f___::_InvokeHelper__lambda_21e523d36c4340bdf9666a4cb63bc79f___ @ 0x180406500 (CSafeElementProxy--InvokeHelper__lambda_21e523d36c4340bdf9666a4cb63bc79f___--_InvokeHelper__lamb.c)
 */

CSafeElementProxy::InvokeHelper<<lambda_21e523d36c4340bdf9666a4cb63bc79f> > *__fastcall CSafeElementProxy::InvokeHelper<_lambda_21e523d36c4340bdf9666a4cb63bc79f_>::`vector deleting destructor'(
        CSafeElementProxy::InvokeHelper<<lambda_21e523d36c4340bdf9666a4cb63bc79f> > *this,
        char a2)
{
  CSafeElementProxy::InvokeHelper__lambda_21e523d36c4340bdf9666a4cb63bc79f___::_InvokeHelper__lambda_21e523d36c4340bdf9666a4cb63bc79f___((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
