/*
 * XREFs of FlIfpFindIsolationInterfaceUnderLock @ 0x1C0187C50
 * Callers:
 *     FlpProcessIsolationConfiguration @ 0x1C00C2260 (FlpProcessIsolationConfiguration.c)
 *     FlIfCreateIsolationInterface @ 0x1C0186F8C (FlIfCreateIsolationInterface.c)
 *     FlIfDeleteIsolationInterface @ 0x1C01873CC (FlIfDeleteIsolationInterface.c)
 *     FlIfDisableIsolationInterface @ 0x1C0187594 (FlIfDisableIsolationInterface.c)
 * Callees:
 *     <none>
 */

PVOID *__fastcall FlIfpFindIsolationInterfaceUnderLock(PVOID a1, int a2)
{
  PVOID *i; // r8
  PVOID *result; // rax

  for ( i = (PVOID *)qword_1C01CB5C8; ; i = (PVOID *)*i )
  {
    result = 0LL;
    if ( i == &qword_1C01CB5C8 )
      break;
    result = i;
    if ( i[2] == a1 && *((_DWORD *)i + 10) == a2 )
      break;
  }
  return result;
}
