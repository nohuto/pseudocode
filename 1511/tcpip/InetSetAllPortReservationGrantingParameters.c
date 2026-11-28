/*
 * XREFs of InetSetAllPortReservationGrantingParameters @ 0x1C0187300
 * Callers:
 *     <none>
 * Callees:
 *     AcquirePortReservationWithFlags @ 0x1C00B9D50 (AcquirePortReservationWithFlags.c)
 *     InetLookupPortReservation @ 0x1C0186EE4 (InetLookupPortReservation.c)
 *     InetReleasePortReservation @ 0x1C0187054 (InetReleasePortReservation.c)
 *     InetReleasePortReservationsByKey @ 0x1C01870E8 (InetReleasePortReservationsByKey.c)
 *     InetVerifyExclusionFlags @ 0x1C01879C4 (InetVerifyExclusionFlags.c)
 */

__int64 __fastcall InetSetAllPortReservationGrantingParameters(__int64 a1)
{
  struct _ERESOURCE *v1; // rbx
  int v3; // eax
  __int16 *v4; // rsi
  unsigned __int16 v5; // r8
  unsigned int v6; // esi
  __int16 v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF

  v1 = *(struct _ERESOURCE **)(a1 + 8);
  if ( *(_DWORD *)(a1 + 24) != 4 )
    return 3221225990LL;
  v3 = *(_DWORD *)(a1 + 48);
  v4 = *(__int16 **)(a1 + 16);
  switch ( v3 )
  {
    case 1:
      if ( *v4 )
      {
        v5 = v4[1];
        v7 = *v4;
        return AcquirePortReservationWithFlags(v1, &v7, v5, -1LL, 0LL, (__int64)&v8, 2u);
      }
      return 3221225485LL;
    case 3:
      if ( !InetLookupPortReservation(*(PERESOURCE *)(a1 + 8), *v4, &v7, &v8) || v7 != v4[1] )
        return 3221226021LL;
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite(v1, 1u);
      v6 = InetVerifyExclusionFlags(v1[1].ExclusiveWaiters, v8, 2LL);
      ExReleaseResourceLite(v1);
      KeLeaveCriticalRegion();
      if ( v6 )
        return v6;
      InetReleasePortReservation(v1, v8, 0LL);
      return 0LL;
    case 4:
      InetReleasePortReservationsByKey(*(PERESOURCE *)(a1 + 8), -1LL);
      return 0LL;
  }
  return 3221225485LL;
}
