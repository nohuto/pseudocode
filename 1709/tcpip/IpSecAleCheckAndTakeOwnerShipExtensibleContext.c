/*
 * XREFs of IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C018C2C4
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C003D080 (IpSecTlPacketsInProcessing.c)
 *     IPsecPopulateAleDiscardState @ 0x1C0187FB8 (IPsecPopulateAleDiscardState.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0066F48 (IpSecGetSecurityContext.c)
 *     IPSecAcquireReadLockConnDb @ 0x1C02305D8 (IPSecAcquireReadLockConnDb.c)
 *     IPSecAcquireWriteLockConnDb @ 0x1C02305F8 (IPSecAcquireWriteLockConnDb.c)
 *     IPSecIsNsConnectionEntryAleOwned @ 0x1C0230854 (IPSecIsNsConnectionEntryAleOwned.c)
 *     IPSecIsNsConnectionEntryDeleted @ 0x1C0230868 (IPSecIsNsConnectionEntryDeleted.c)
 *     IPSecRefNsConnEntryAleOwnership @ 0x1C0230D54 (IPSecRefNsConnEntryAleOwnership.c)
 *     IPSecReleaseReadLockConnDb @ 0x1C0230D6C (IPSecReleaseReadLockConnDb.c)
 *     IPSecSetNsConnectionEntryAleOwned @ 0x1C0230D8C (IPSecSetNsConnectionEntryAleOwned.c)
 *     IPSecGetNsConnEntryFromInboundContext @ 0x1C02351A8 (IPSecGetNsConnEntryFromInboundContext.c)
 */

__int64 __fastcall IpSecAleCheckAndTakeOwnerShipExtensibleContext(__int64 a1, __int64 *a2)
{
  __int64 result; // rax
  __int64 v4; // rbx
  __int64 v5; // rcx
  char v6; // [rsp+40h] [rbp+18h] BYREF

  result = IpSecGetSecurityContext(a1);
  if ( result )
  {
    result = IPSecGetNsConnEntryFromInboundContext(result);
    v4 = result;
    if ( result )
    {
      IPSecAcquireReadLockConnDb(&v6);
      if ( (unsigned int)IPSecIsNsConnectionEntryDeleted(v4) )
        return IPSecReleaseReadLockConnDb(&v6);
      IPSecReleaseReadLockConnDb(&v6);
      result = IPSecIsNsConnectionEntryAleOwned(v4);
      if ( !(_DWORD)result || !*a2 )
      {
        IPSecAcquireWriteLockConnDb(&v6);
        if ( !(unsigned int)IPSecIsNsConnectionEntryDeleted(v4) )
        {
          if ( !(unsigned int)IPSecIsNsConnectionEntryAleOwned(v5) )
            IPSecSetNsConnectionEntryAleOwned();
          if ( !*a2 )
          {
            *a2 = v4;
            IPSecRefNsConnEntryAleOwnership(v4);
          }
        }
        return IPSecReleaseReadLockConnDb(&v6);
      }
    }
  }
  return result;
}
