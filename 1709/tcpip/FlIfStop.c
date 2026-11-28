/*
 * XREFs of FlIfStop @ 0x1C01A08F0
 * Callers:
 *     <none>
 * Callees:
 *     FlIfpDeregisterNdisIfProvider @ 0x1C01A0A74 (FlIfpDeregisterNdisIfProvider.c)
 */

NTSTATUS FlIfStop()
{
  PVOID v0; // rcx
  __int64 v1; // rax

  FlStartedModules &= ~0x200uLL;
  FlIfpDeregisterNdisIfProvider(&FlIsolationState);
  while ( 1 )
  {
    v0 = qword_1C01F2648;
    if ( qword_1C01F2648 == &qword_1C01F2648 )
      break;
    if ( *((PVOID **)qword_1C01F2648 + 1) != &qword_1C01F2648
      || (v1 = *(_QWORD *)qword_1C01F2648, *(PVOID *)(*(_QWORD *)qword_1C01F2648 + 8LL) != qword_1C01F2648) )
    {
      __fastfail(3u);
    }
    qword_1C01F2648 = *(PVOID *)qword_1C01F2648;
    *(_QWORD *)(v1 + 8) = &qword_1C01F2648;
    ExFreePoolWithTag(v0, 0);
  }
  return ExDeleteResourceLite(&Resource);
}
