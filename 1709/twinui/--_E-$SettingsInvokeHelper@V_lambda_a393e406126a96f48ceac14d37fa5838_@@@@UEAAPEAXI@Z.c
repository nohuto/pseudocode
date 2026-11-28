/*
 * XREFs of ??_E?$SettingsInvokeHelper@V_lambda_a393e406126a96f48ceac14d37fa5838_@@@@UEAAPEAXI@Z @ 0x1804B2600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

SettingsInvokeHelper<<lambda_a393e406126a96f48ceac14d37fa5838> > *__fastcall SettingsInvokeHelper<_lambda_a393e406126a96f48ceac14d37fa5838_>::`vector deleting destructor'(
        SettingsInvokeHelper<<lambda_a393e406126a96f48ceac14d37fa5838> > *this,
        char a2)
{
  this->__vftable = (SettingsInvokeHelper<<lambda_a393e406126a96f48ceac14d37fa5838> >_vtbl *)ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
