/*
 * XREFs of ??_ECDelayedCallbackActivation@@EEAAPEAXI@Z @ 0x1801957C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDelayedCallbackActivation@@EEAA@XZ @ 0x18019564C (--1CDelayedCallbackActivation@@EEAA@XZ.c)
 */

CDelayedCallbackActivation *__fastcall CDelayedCallbackActivation::`vector deleting destructor'(
        CDelayedCallbackActivation *this,
        char a2)
{
  CDelayedCallbackActivation::~CDelayedCallbackActivation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
