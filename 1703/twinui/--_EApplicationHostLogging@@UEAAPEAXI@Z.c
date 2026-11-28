/*
 * XREFs of ??_EApplicationHostLogging@@UEAAPEAXI@Z @ 0x180018120
 * Callers:
 *     <none>
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x18001814C (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 */

ApplicationHostLogging *__fastcall ApplicationHostLogging::`vector deleting destructor'(
        ApplicationHostLogging *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
