/*
 * XREFs of ??_EIInvoker@UIThreadInvoker@@UEAAPEAXI@Z @ 0x1803A9FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

UIThreadInvoker::IInvoker *__fastcall UIThreadInvoker::IInvoker::`vector deleting destructor'(
        UIThreadInvoker::IInvoker *this,
        char a2)
{
  this->__vftable = (UIThreadInvoker::IInvoker_vtbl *)UIThreadInvoker::IInvoker::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
