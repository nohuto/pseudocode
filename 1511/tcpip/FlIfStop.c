/*
 * XREFs of FlIfStop @ 0x1C0179B20
 * Callers:
 *     <none>
 * Callees:
 *     FlIfpDeregisterNdisIfProvider @ 0x1C0179CA4 (FlIfpDeregisterNdisIfProvider.c)
 */

void FlIfStop()
{
  PVOID v0; // rcx
  __int64 v1; // rax

  if ( FlpIsServerSku )
  {
    _InterlockedExchangeAdd(&FlStartedModules, 0xFFFFFE00);
    FlIfpDeregisterNdisIfProvider(&FlIsolationState);
    while ( 1 )
    {
      v0 = qword_1C01BA428;
      if ( qword_1C01BA428 == &qword_1C01BA428 )
        break;
      v1 = *(_QWORD *)qword_1C01BA428;
      if ( *((PVOID **)qword_1C01BA428 + 1) != &qword_1C01BA428 || *(PVOID *)(v1 + 8) != qword_1C01BA428 )
        __fastfail(3u);
      qword_1C01BA428 = *(PVOID *)qword_1C01BA428;
      *(_QWORD *)(v1 + 8) = &qword_1C01BA428;
      ExFreePoolWithTag(v0, 0);
    }
    ExDeleteResourceLite(&Resource);
  }
}
