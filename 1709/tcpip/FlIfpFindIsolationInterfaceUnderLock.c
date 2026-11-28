/*
 * XREFs of FlIfpFindIsolationInterfaceUnderLock @ 0x1C01A0A9C
 * Callers:
 *     FlpProcessIsolationConfiguration @ 0x1C0007D58 (FlpProcessIsolationConfiguration.c)
 *     FlIfCreateIsolationInterface @ 0x1C019FDE4 (FlIfCreateIsolationInterface.c)
 *     FlIfDeleteIsolationInterface @ 0x1C01A0234 (FlIfDeleteIsolationInterface.c)
 *     FlIfDisableIsolationInterface @ 0x1C01A0400 (FlIfDisableIsolationInterface.c)
 * Callees:
 *     <none>
 */

PVOID *__fastcall FlIfpFindIsolationInterfaceUnderLock(PVOID a1, int a2)
{
  PVOID *i; // r8
  PVOID *result; // rax

  for ( i = (PVOID *)qword_1C01F2648; ; i = (PVOID *)*i )
  {
    result = 0LL;
    if ( i == &qword_1C01F2648 )
      break;
    result = i;
    if ( i[2] == a1 && *((_DWORD *)i + 10) == a2 )
      break;
  }
  return result;
}
