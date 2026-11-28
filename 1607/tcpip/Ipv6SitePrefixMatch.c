/*
 * XREFs of Ipv6SitePrefixMatch @ 0x1C0172678
 * Callers:
 *     IpNlpFilterDatagramBySessionInformation @ 0x1C0038CA0 (IpNlpFilterDatagramBySessionInformation.c)
 *     IppCreateSortedAddressPairs @ 0x1C0055DDC (IppCreateSortedAddressPairs.c)
 *     IppQualifyAddresses @ 0x1C00A5948 (IppQualifyAddresses.c)
 * Callees:
 *     IppRefreshSitePrefixLifetimeHelper @ 0x1C00AED38 (IppRefreshSitePrefixLifetimeHelper.c)
 *     HasPrefix @ 0x1C0165E24 (HasPrefix.c)
 */

__int64 __fastcall Ipv6SitePrefixMatch(__int64 a1, char *a2)
{
  KSPIN_LOCK *v3; // r14
  unsigned int v4; // ebx
  unsigned __int64 v5; // rsi
  char **v6; // r15
  KIRQL v7; // r12
  char *v8; // rdi
  char *v9; // rbp

  v3 = (KSPIN_LOCK *)(a1 + 640);
  v4 = 0;
  v5 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  v6 = (char **)(a1 + 648);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 640));
  v8 = *v6;
  if ( *v6 != (char *)v6 )
  {
    while ( 1 )
    {
      v9 = *(char **)v8;
      if ( IppRefreshSitePrefixLifetimeHelper(v5, (__int64)v3, v8, 0xFFFFFFFFLL) )
      {
        if ( HasPrefix(a2, v8 + 38, (unsigned __int8)v8[36]) && !*((_DWORD *)v8 + 14) )
          break;
      }
      v8 = v9;
      if ( v9 == (char *)v6 )
        goto LABEL_8;
    }
    v4 = *(_DWORD *)(*((_QWORD *)v8 + 2) + 788LL);
  }
LABEL_8:
  KeReleaseSpinLock(v3, v7);
  return v4;
}
