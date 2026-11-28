/*
 * XREFs of ??_EComponentUIHostedAppFrame@@EEAAPEAXI@Z @ 0x180480E00
 * Callers:
 *     <none>
 * Callees:
 *     ??1ComponentUIHostedAppFrame@@EEAA@XZ @ 0x180480ADC (--1ComponentUIHostedAppFrame@@EEAA@XZ.c)
 */

ComponentUIHostedAppFrame *__fastcall ComponentUIHostedAppFrame::`vector deleting destructor'(
        ComponentUIHostedAppFrame *this,
        char a2)
{
  ComponentUIHostedAppFrame::~ComponentUIHostedAppFrame(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
