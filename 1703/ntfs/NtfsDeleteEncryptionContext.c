/*
 * XREFs of NtfsDeleteEncryptionContext @ 0x1C0008408
 * Callers:
 *     NtfsDeleteScb @ 0x1C00C1F90 (NtfsDeleteScb.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 */

void __fastcall NtfsDeleteEncryptionContext(__int64 a1)
{
  PVOID *v1; // rbx

  v1 = (PVOID *)(a1 + 488);
  if ( *(_QWORD *)(a1 + 488) )
  {
    if ( *(int *)(a1 + 184) >= 0 )
    {
      if ( qword_1C007F260 )
      {
        qword_1C007F260(a1 + 488);
        _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 88LL) + 8736LL));
      }
    }
    else if ( qword_1C007F278 )
    {
      qword_1C007F278(a1 + 488, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 88LL) + 216LL));
    }
    if ( *v1 )
    {
      ExFreePoolWithTag(*v1, 0);
      *v1 = 0LL;
    }
  }
}
