/*
 * XREFs of IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C0178668
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C002B8A0 (IpSecTlPacketsInProcessing.c)
 *     IPsecPopulateAleDiscardState @ 0x1C0175B18 (IPsecPopulateAleDiscardState.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 *     IPSecGetNsConnEntryFromInboundContext @ 0x1C01FA8FC (IPSecGetNsConnEntryFromInboundContext.c)
 *     IPSecSetNsConnectionEntryAleOwned @ 0x1C01FC75C (IPSecSetNsConnectionEntryAleOwned.c)
 *     IPSecAcquireReadLockConnDb @ 0x1C02092FC (IPSecAcquireReadLockConnDb.c)
 *     IPSecAcquireWriteLockConnDb @ 0x1C020930C (IPSecAcquireWriteLockConnDb.c)
 *     IPSecIsNsConnectionEntryAleOwned @ 0x1C0209530 (IPSecIsNsConnectionEntryAleOwned.c)
 *     IPSecIsNsConnectionEntryDeleted @ 0x1C0209540 (IPSecIsNsConnectionEntryDeleted.c)
 *     IPSecRefNsConnEntryAleOwnership @ 0x1C02099DC (IPSecRefNsConnEntryAleOwnership.c)
 *     IPSecReleaseReadLockConnDb @ 0x1C02099E8 (IPSecReleaseReadLockConnDb.c)
 *     IPSecReleaseWriteLockConnDb @ 0x1C02099F8 (IPSecReleaseWriteLockConnDb.c)
 */

__int64 __fastcall IpSecAleCheckAndTakeOwnerShipExtensibleContext(__int64 a1, __int64 *a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rbx
  __int64 v7; // rcx
  char v8; // [rsp+40h] [rbp+18h] BYREF

  result = IpSecGetSecurityContext(a1);
  if ( result )
  {
    result = IPSecGetNsConnEntryFromInboundContext(result, v4, v5);
    v6 = result;
    if ( result )
    {
      IPSecAcquireReadLockConnDb(&v8);
      if ( (unsigned int)IPSecIsNsConnectionEntryDeleted(v6) )
      {
        return IPSecReleaseReadLockConnDb(&v8);
      }
      else
      {
        IPSecReleaseReadLockConnDb(&v8);
        result = IPSecIsNsConnectionEntryAleOwned(v6);
        if ( !(_DWORD)result || !*a2 )
        {
          IPSecAcquireWriteLockConnDb(&v8);
          if ( !(unsigned int)IPSecIsNsConnectionEntryDeleted(v6) )
          {
            if ( !(unsigned int)IPSecIsNsConnectionEntryAleOwned(v7) )
              IPSecSetNsConnectionEntryAleOwned();
            if ( !*a2 )
            {
              *a2 = v6;
              IPSecRefNsConnEntryAleOwnership(v6);
            }
          }
          return IPSecReleaseWriteLockConnDb(&v8);
        }
      }
    }
  }
  return result;
}
