/*
 * XREFs of IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C017E3D4
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C0017FF0 (IpSecTlPacketsInProcessing.c)
 *     IPsecPopulateAleDiscardState @ 0x1C017B76C (IPsecPopulateAleDiscardState.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0059840 (IpSecGetSecurityContext.c)
 *     IPSecGetNsConnEntryFromInboundContext @ 0x1C0210104 (IPSecGetNsConnEntryFromInboundContext.c)
 *     IPSecAcquireReadLockConnDb @ 0x1C021D4FC (IPSecAcquireReadLockConnDb.c)
 *     IPSecAcquireWriteLockConnDb @ 0x1C021D514 (IPSecAcquireWriteLockConnDb.c)
 *     IPSecIsNsConnectionEntryAleOwned @ 0x1C021D748 (IPSecIsNsConnectionEntryAleOwned.c)
 *     IPSecIsNsConnectionEntryDeleted @ 0x1C021D75C (IPSecIsNsConnectionEntryDeleted.c)
 *     IPSecRefNsConnEntryAleOwnership @ 0x1C021DC04 (IPSecRefNsConnEntryAleOwnership.c)
 *     IPSecReleaseReadLockConnDb @ 0x1C021DC14 (IPSecReleaseReadLockConnDb.c)
 *     IPSecSetNsConnectionEntryAleOwned @ 0x1C021DC2C (IPSecSetNsConnectionEntryAleOwned.c)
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
        return IPSecReleaseReadLockConnDb(&v8);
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
        return IPSecReleaseReadLockConnDb(&v8);
      }
    }
  }
  return result;
}
