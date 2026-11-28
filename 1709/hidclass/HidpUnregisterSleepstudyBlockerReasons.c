/*
 * XREFs of HidpUnregisterSleepstudyBlockerReasons @ 0x1C0013140
 * Callers:
 *     HidpRegisterSleepstudyBlockerReasons @ 0x1C0012E78 (HidpRegisterSleepstudyBlockerReasons.c)
 *     HidpRemoveDevice @ 0x1C002E68C (HidpRemoveDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HidpUnregisterSleepstudyBlockerReasons(_QWORD *a1)
{
  __int64 result; // rax

  if ( a1[234] )
  {
    result = SleepstudyHelper_UnregisterComponent();
    a1[234] = 0LL;
  }
  if ( a1[235] )
  {
    result = SleepstudyHelper_UnregisterComponent();
    a1[235] = 0LL;
  }
  if ( a1[236] )
  {
    result = SleepstudyHelper_UnregisterComponent();
    a1[236] = 0LL;
  }
  if ( a1[237] )
  {
    result = SleepstudyHelper_UnregisterComponent();
    a1[237] = 0LL;
  }
  if ( a1[238] )
  {
    result = SleepstudyHelper_UnregisterComponent();
    a1[238] = 0LL;
  }
  return result;
}
