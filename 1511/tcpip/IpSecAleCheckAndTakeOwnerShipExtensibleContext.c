/*
 * XREFs of IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C016B7B8
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C0076760 (IpSecTlPacketsInProcessing.c)
 *     IPsecPopulateAleDiscardState @ 0x1C0168B98 (IPsecPopulateAleDiscardState.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005289C (IpSecGetSecurityContext.c)
 *     IPSecGetNsConnEntryFromInboundContext @ 0x1C01E9444 (IPSecGetNsConnEntryFromInboundContext.c)
 *     IPSecSetNsConnectionEntryAleOwned @ 0x1C01EB894 (IPSecSetNsConnectionEntryAleOwned.c)
 *     IPSecAcquireReadLockConnDb @ 0x1C01F81EC (IPSecAcquireReadLockConnDb.c)
 *     IPSecAcquireWriteLockConnDb @ 0x1C01F81FC (IPSecAcquireWriteLockConnDb.c)
 *     IPSecIsNsConnectionEntryAleOwned @ 0x1C01F840C (IPSecIsNsConnectionEntryAleOwned.c)
 *     IPSecIsNsConnectionEntryDeleted @ 0x1C01F841C (IPSecIsNsConnectionEntryDeleted.c)
 *     IPSecRefNsConnEntryAleOwnership @ 0x1C01F8890 (IPSecRefNsConnEntryAleOwnership.c)
 *     IPSecReleaseReadLockConnDb @ 0x1C01F889C (IPSecReleaseReadLockConnDb.c)
 *     IPSecReleaseWriteLockConnDb @ 0x1C01F88AC (IPSecReleaseWriteLockConnDb.c)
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
