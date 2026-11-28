/*
 * XREFs of TxfSetupTransactionForAuditing @ 0x1C01E9A0C
 * Callers:
 *     NtfsSetDispositionInfo @ 0x1C00EF450 (NtfsSetDispositionInfo.c)
 *     NtfsAccessCheck @ 0x1C00F4F80 (NtfsAccessCheck.c)
 *     NtfsSetLinkInfo @ 0x1C0106E98 (NtfsSetLinkInfo.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfSetupTransactionForAuditing(__int64 a1, __int64 a2)
{
  char v2; // di

  v2 = 0;
  if ( (*(_DWORD *)(a2 + 16) & 0x40000) == 0 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL), 1u);
    if ( (*(_DWORD *)(a2 + 16) & 0x40000) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x40000u);
      v2 = 1;
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL));
    if ( v2 )
      SeAuditTransactionStateChange((GUID *)(a2 + 256), (GUID *)(*(_QWORD *)(a2 + 208) + 672LL), 0);
  }
}
