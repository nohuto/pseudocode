/*
 * XREFs of InetSetAllPortExclusionGrantingParameters @ 0x1C01A0990
 * Callers:
 *     <none>
 * Callees:
 *     AcquirePortReservationWithFlags @ 0x1C00B8C98 (AcquirePortReservationWithFlags.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     InetLookupPortReservation @ 0x1C01A0568 (InetLookupPortReservation.c)
 *     InetReleasePortReservation @ 0x1C01A06E8 (InetReleasePortReservation.c)
 *     InetVerifyExclusionFlags @ 0x1C01A1298 (InetVerifyExclusionFlags.c)
 */

__int64 __fastcall InetSetAllPortExclusionGrantingParameters(__int64 a1)
{
  unsigned __int16 v1; // bp
  struct _ERESOURCE *v3; // rsi
  unsigned __int16 *v5; // rax
  __int16 *v6; // rdi
  int v7; // eax
  unsigned __int16 v8; // r8
  unsigned int v9; // ebx
  __int16 v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+68h] [rbp+10h] BYREF

  v1 = 0;
  v3 = (struct _ERESOURCE *)(*(__int64 (**)(void))(a1 + 8))();
  if ( *(_DWORD *)(a1 + 24) != 4 )
    return 3221225990LL;
  v5 = *(unsigned __int16 **)(a1 + 32);
  v6 = *(__int16 **)(a1 + 16);
  if ( v5 )
    v1 = *v5;
  if ( (v1 & 2) == 0 )
    return 3221225485LL;
  v7 = *(_DWORD *)(a1 + 48);
  if ( v7 == 1 )
  {
    if ( *v6 )
    {
      v8 = v6[1];
      v10 = *v6;
      return AcquirePortReservationWithFlags(v3, &v10, v8, -1LL, 0LL, (__int64)&v11, v1);
    }
    return 3221225485LL;
  }
  if ( v7 != 3 )
    return 3221225485LL;
  if ( !InetLookupPortReservation(v3, *v6, &v10, &v11) || v10 != v6[1] )
    return 3221226021LL;
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(v3, 1u);
  v9 = InetVerifyExclusionFlags(v3[1].ExclusiveWaiters, v11, v1);
  ExReleaseResourceLite(v3);
  KeLeaveCriticalRegion();
  if ( v9 )
    return v9;
  InetReleasePortReservation(v3, v11, 0LL);
  return 0LL;
}
