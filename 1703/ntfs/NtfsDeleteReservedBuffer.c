/*
 * XREFs of NtfsDeleteReservedBuffer @ 0x1C004713C
 * Callers:
 *     NtfsDeleteVcb @ 0x1C01558B8 (NtfsDeleteVcb.c)
 *     DriverEntry @ 0x1C021B394 (DriverEntry.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsDeleteReservedBuffer(__int64 a1)
{
  struct _MDL *v2; // rcx

  v2 = *(struct _MDL **)(a1 + 8);
  if ( v2 )
  {
    IoFreeMdl(v2);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  if ( *(_QWORD *)a1 )
  {
    ExFreePoolWithTag(*(PVOID *)a1, 0);
    *(_QWORD *)a1 = 0LL;
  }
  *(_DWORD *)(a1 + 16) = 0;
}
