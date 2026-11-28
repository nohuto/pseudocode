/*
 * XREFs of FlIfpFindIsolationInterfaceUnderLock @ 0x1C018F630
 * Callers:
 *     FlpProcessIsolationConfiguration @ 0x1C00840F8 (FlpProcessIsolationConfiguration.c)
 *     FlIfCreateIsolationInterface @ 0x1C018E944 (FlIfCreateIsolationInterface.c)
 *     FlIfDeleteIsolationInterface @ 0x1C018ED94 (FlIfDeleteIsolationInterface.c)
 *     FlIfDisableIsolationInterface @ 0x1C018EF60 (FlIfDisableIsolationInterface.c)
 * Callees:
 *     <none>
 */

PVOID *__fastcall FlIfpFindIsolationInterfaceUnderLock(PVOID a1, int a2)
{
  PVOID *i; // r8
  PVOID *result; // rax

  for ( i = (PVOID *)qword_1C01E0728; ; i = (PVOID *)*i )
  {
    result = 0LL;
    if ( i == &qword_1C01E0728 )
      break;
    result = i;
    if ( i[2] == a1 && *((_DWORD *)i + 10) == a2 )
      break;
  }
  return result;
}
