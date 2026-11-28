/*
 * XREFs of FlIfpFindIsolationInterfaceUnderLock @ 0x1C0179CC4
 * Callers:
 *     FlpProcessIsolationConfiguration @ 0x1C00B8A98 (FlpProcessIsolationConfiguration.c)
 *     FlIfCreateIsolationInterface @ 0x1C017914C (FlIfCreateIsolationInterface.c)
 *     FlIfDeleteIsolationInterface @ 0x1C0179524 (FlIfDeleteIsolationInterface.c)
 *     FlIfDisableIsolationInterface @ 0x1C01796EC (FlIfDisableIsolationInterface.c)
 * Callees:
 *     <none>
 */

PVOID *__fastcall FlIfpFindIsolationInterfaceUnderLock(PVOID a1, int a2)
{
  PVOID *i; // r8
  PVOID *result; // rax

  for ( i = (PVOID *)qword_1C01BA428; ; i = (PVOID *)*i )
  {
    result = 0LL;
    if ( i == &qword_1C01BA428 )
      break;
    result = i;
    if ( i[2] == a1 && *((_DWORD *)i + 10) == a2 )
      break;
  }
  return result;
}
