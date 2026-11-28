/*
 * XREFs of wil::ResultFromException__lambda_861f705751b11771d31eabb7df758499___ @ 0x180414BB0
 * Callers:
 *     ShellPositionerManager::DoWorkForEachMonitor__lambda_c12d08c8bc4ea2656d12d4ff6c9c4e8a___ @ 0x180414874 (ShellPositionerManager--DoWorkForEachMonitor__lambda_c12d08c8bc4ea2656d12d4ff6c9c4e8a___.c)
 * Callees:
 *     _lambda_861f705751b11771d31eabb7df758499_::operator() @ 0x180415304 (_lambda_861f705751b11771d31eabb7df758499_--operator().c)
 */

__int64 __fastcall wil::ResultFromException__lambda_861f705751b11771d31eabb7df758499___(
        ShellPositionerManager::DoWorkForEachMonitor::__l25::<lambda_861f705751b11771d31eabb7df758499> *functor)
{
  __int64 result; // rax

  try
  {
    lambda_861f705751b11771d31eabb7df758499_::operator()(functor);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException();
  }
  return result;
}
