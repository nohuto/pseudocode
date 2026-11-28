/*
 * XREFs of FlIfStop @ 0x1C0187AB0
 * Callers:
 *     <none>
 * Callees:
 *     FlIfpDeregisterNdisIfProvider @ 0x1C0187C30 (FlIfpDeregisterNdisIfProvider.c)
 */

void FlIfStop()
{
  PVOID v0; // rcx
  __int64 v1; // rax

  if ( FlpIsServerSku )
  {
    FlStartedModules &= ~0x200uLL;
    FlIfpDeregisterNdisIfProvider(&FlIsolationState);
    while ( 1 )
    {
      v0 = qword_1C01CB5C8;
      if ( qword_1C01CB5C8 == &qword_1C01CB5C8 )
        break;
      v1 = *(_QWORD *)qword_1C01CB5C8;
      if ( *((PVOID **)qword_1C01CB5C8 + 1) != &qword_1C01CB5C8 || *(PVOID *)(v1 + 8) != qword_1C01CB5C8 )
        __fastfail(3u);
      qword_1C01CB5C8 = *(PVOID *)qword_1C01CB5C8;
      *(_QWORD *)(v1 + 8) = &qword_1C01CB5C8;
      ExFreePoolWithTag(v0, 0);
    }
    ExDeleteResourceLite(&Resource);
  }
}
