/*
 * XREFs of NtfsDeleteEncryptionContext @ 0x1C000A1C0
 * Callers:
 *     NtfsDeleteScb @ 0x1C00C43C0 (NtfsDeleteScb.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01BD028 (NtfsEncryptDecryptOnline.c)
 *     NtfsSetEncryption @ 0x1C01D2CF0 (NtfsSetEncryption.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 */

void __fastcall NtfsDeleteEncryptionContext(__int64 a1)
{
  PVOID *v1; // rbx

  v1 = (PVOID *)(a1 + 488);
  if ( *(_QWORD *)(a1 + 488) )
  {
    if ( *(int *)(a1 + 184) >= 0 )
    {
      if ( qword_1C0084280 )
      {
        qword_1C0084280(a1 + 488);
        _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 88LL) + 8672LL));
      }
    }
    else if ( qword_1C0084298 )
    {
      qword_1C0084298(a1 + 488, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 88LL) + 216LL));
    }
    if ( *v1 )
    {
      ExFreePoolWithTag(*v1, 0);
      *v1 = 0LL;
    }
  }
}
