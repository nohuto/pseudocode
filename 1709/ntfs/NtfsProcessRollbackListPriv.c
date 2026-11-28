/*
 * XREFs of NtfsProcessRollbackListPriv @ 0x1C0125440
 * Callers:
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     NtfsAbortTransaction @ 0x1C014F69C (NtfsAbortTransaction.c)
 * Callees:
 *     NtfsProcessRollbackStruct @ 0x1C00D9AF4 (NtfsProcessRollbackStruct.c)
 */

void __fastcall NtfsProcessRollbackListPriv(__int64 a1, char **a2, char a3)
{
  char *v5; // rdx
  char *v6; // rbx

  v5 = *a2;
  if ( v5 != (char *)a2 )
  {
    do
    {
      v6 = *(char **)v5;
      NtfsProcessRollbackStruct(a1, v5 - 8, a3);
      v5 = v6;
    }
    while ( v6 != (char *)a2 );
  }
}
