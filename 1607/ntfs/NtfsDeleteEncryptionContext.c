/*
 * XREFs of NtfsDeleteEncryptionContext @ 0x1C000C068
 * Callers:
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsDeleteScb @ 0x1C00C2B20 (NtfsDeleteScb.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 */

void __fastcall NtfsDeleteEncryptionContext(__int64 a1)
{
  PVOID *v1; // rbx

  v1 = (PVOID *)(a1 + 488);
  if ( *(_QWORD *)(a1 + 488) )
  {
    if ( *(int *)(a1 + 184) >= 0 )
    {
      if ( qword_1C0078F00 )
      {
        qword_1C0078F00(a1 + 488);
        _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 88LL) + 8728LL));
      }
    }
    else if ( qword_1C0078F18 )
    {
      qword_1C0078F18(a1 + 488, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 88LL) + 216LL));
    }
    if ( *v1 )
    {
      ExFreePoolWithTag(*v1, 0);
      *v1 = 0LL;
    }
  }
}
