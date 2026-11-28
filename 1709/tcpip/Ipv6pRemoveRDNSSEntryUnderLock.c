/*
 * XREFs of Ipv6pRemoveRDNSSEntryUnderLock @ 0x1C01989EC
 * Callers:
 *     Ipv6pRemoveExpiredDnsEntriesUnderLock @ 0x1C01987C0 (Ipv6pRemoveExpiredDnsEntriesUnderLock.c)
 *     Ipv6pUpdateRDNSS @ 0x1C0199AC4 (Ipv6pUpdateRDNSS.c)
 * Callees:
 *     <none>
 */

void __fastcall Ipv6pRemoveRDNSSEntryUnderLock(__int64 a1, __int64 *a2)
{
  __int64 v3; // rdx
  __int64 **v4; // rcx

  --*(_BYTE *)(a1 + 320);
  v3 = *a2;
  if ( *(__int64 **)(v3 + 8) != a2 || (v4 = (__int64 **)a2[1], *v4 != a2) )
    __fastfail(3u);
  *v4 = (__int64 *)v3;
  *(_QWORD *)(v3 + 8) = v4;
  ExFreePoolWithTag(a2, 0x6F725049u);
}
