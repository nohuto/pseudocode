/*
 * XREFs of FlIfStop @ 0x1C018F480
 * Callers:
 *     <none>
 * Callees:
 *     FlIfpDeregisterNdisIfProvider @ 0x1C018F608 (FlIfpDeregisterNdisIfProvider.c)
 */

NTSTATUS FlIfStop()
{
  PVOID v0; // rcx
  __int64 v1; // rax

  _InterlockedExchangeAdd(&FlStartedModules, 0xFFFFFE00);
  FlIfpDeregisterNdisIfProvider(&FlIsolationState);
  while ( 1 )
  {
    v0 = qword_1C01E0728;
    if ( qword_1C01E0728 == &qword_1C01E0728 )
      break;
    v1 = *(_QWORD *)qword_1C01E0728;
    if ( *((PVOID **)qword_1C01E0728 + 1) != &qword_1C01E0728 || *(PVOID *)(v1 + 8) != qword_1C01E0728 )
      __fastfail(3u);
    qword_1C01E0728 = *(PVOID *)qword_1C01E0728;
    *(_QWORD *)(v1 + 8) = &qword_1C01E0728;
    ExFreePoolWithTag(v0, 0);
  }
  return ExDeleteResourceLite(&Resource);
}
