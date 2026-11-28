/*
 * XREFs of Ipv6SitePrefixMatch @ 0x1C0182508
 * Callers:
 *     IppCreateSortedAddressPairs @ 0x1C0021960 (IppCreateSortedAddressPairs.c)
 *     IppQualifyAddresses @ 0x1C002DB58 (IppQualifyAddresses.c)
 *     IpNlpFilterDatagramBySessionInformation @ 0x1C007EFC0 (IpNlpFilterDatagramBySessionInformation.c)
 * Callees:
 *     HasPrefix @ 0x1C0010254 (HasPrefix.c)
 *     IppRefreshSitePrefixLifetimeHelper @ 0x1C00A1040 (IppRefreshSitePrefixLifetimeHelper.c)
 */

__int64 __fastcall Ipv6SitePrefixMatch(__int64 a1, char *a2)
{
  KSPIN_LOCK *v3; // r14
  __int64 *v4; // r15
  unsigned int v5; // ebx
  unsigned __int64 v6; // rsi
  KIRQL v7; // al
  __int64 v8; // rdi
  KIRQL v9; // r12
  __int64 *v10; // rbp

  v3 = (KSPIN_LOCK *)(a1 + 640);
  v4 = (__int64 *)(a1 + 648);
  v5 = 0;
  v6 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 640));
  v8 = *v4;
  v9 = v7;
  if ( (__int64 *)*v4 != v4 )
  {
    while ( 1 )
    {
      v10 = *(__int64 **)v8;
      if ( IppRefreshSitePrefixLifetimeHelper(v6, (__int64)v3, v8, 0xFFFFFFFF) )
      {
        if ( HasPrefix(a2, (char *)(v8 + 38), *(unsigned __int8 *)(v8 + 36)) && !*(_DWORD *)(v8 + 56) )
          break;
      }
      v8 = (__int64)v10;
      if ( v10 == v4 )
        goto LABEL_8;
    }
    v5 = *(_DWORD *)(*(_QWORD *)(v8 + 16) + 788LL);
  }
LABEL_8:
  KeReleaseSpinLock(v3, v9);
  return v5;
}
