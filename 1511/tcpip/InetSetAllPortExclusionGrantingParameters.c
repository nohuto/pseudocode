/*
 * XREFs of InetSetAllPortExclusionGrantingParameters @ 0x1C0187160
 * Callers:
 *     <none>
 * Callees:
 *     AcquirePortReservationWithFlags @ 0x1C00B9D50 (AcquirePortReservationWithFlags.c)
 *     InetLookupPortReservation @ 0x1C0186EE4 (InetLookupPortReservation.c)
 *     InetReleasePortReservation @ 0x1C0187054 (InetReleasePortReservation.c)
 *     InetVerifyExclusionFlags @ 0x1C01879C4 (InetVerifyExclusionFlags.c)
 */

__int64 __fastcall InetSetAllPortExclusionGrantingParameters(__int64 a1)
{
  struct _ERESOURCE *v1; // rdi
  unsigned __int16 v2; // si
  unsigned __int16 *v4; // rax
  __int16 *v5; // rbx
  int v6; // eax
  unsigned __int16 v7; // r8
  unsigned int v8; // ebx
  __int16 v9; // [rsp+60h] [rbp+8h] BYREF
  __int64 v10; // [rsp+68h] [rbp+10h] BYREF

  v1 = *(struct _ERESOURCE **)(a1 + 8);
  v2 = 0;
  if ( *(_DWORD *)(a1 + 24) != 4 )
    return 3221225990LL;
  v4 = *(unsigned __int16 **)(a1 + 32);
  v5 = *(__int16 **)(a1 + 16);
  if ( v4 )
    v2 = *v4;
  if ( (v2 & 2) == 0 )
    return 3221225485LL;
  v6 = *(_DWORD *)(a1 + 48);
  if ( v6 == 1 )
  {
    if ( *v5 )
    {
      v7 = v5[1];
      v9 = *v5;
      return AcquirePortReservationWithFlags(v1, &v9, v7, -1LL, 0LL, (__int64)&v10, v2);
    }
    return 3221225485LL;
  }
  if ( v6 != 3 )
    return 3221225485LL;
  if ( !InetLookupPortReservation(*(PERESOURCE *)(a1 + 8), *v5, &v9, &v10) || v9 != v5[1] )
    return 3221226021LL;
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(v1, 1u);
  v8 = InetVerifyExclusionFlags(v1[1].ExclusiveWaiters, v10, v2);
  ExReleaseResourceLite(v1);
  KeLeaveCriticalRegion();
  if ( v8 )
    return v8;
  InetReleasePortReservation(v1, v10, 0LL);
  return 0LL;
}
