/*
 * XREFs of IppInjectIpsPackets @ 0x1C01602F0
 * Callers:
 *     IpIpsProviderForwardPackets @ 0x1C015F440 (IpIpsProviderForwardPackets.c)
 *     IpIpsProviderReturnPackets @ 0x1C015F8A0 (IpIpsProviderReturnPackets.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     IppFlcReceivePacketsCore @ 0x1C003E280 (IppFlcReceivePacketsCore.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppDereferenceSubInterface @ 0x1C00669E0 (IppDereferenceSubInterface.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IpIpsAcquireServiceChainRundownProtection @ 0x1C0153798 (IpIpsAcquireServiceChainRundownProtection.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C015FEF4 (IppIndicatePacketsToIpsServiceChain.c)
 */

void __fastcall IppInjectIpsPackets(__int64 a1, __int64 a2, __int64 a3, char a4, char a5, __int64 a6)
{
  _QWORD *v7; // rax
  ULONG v8; // esi
  signed __int32 v11; // r15d
  __int64 v12; // rbx
  __int64 v13; // rax
  char v14; // al
  __int64 v15; // rbx
  _DWORD *v16; // rcx
  struct _NET_BUFFER_LIST *v17; // [rsp+20h] [rbp-E0h] BYREF
  int v18; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h]
  __int64 v20; // [rsp+40h] [rbp-C0h]
  _QWORD *v21; // [rsp+48h] [rbp-B8h]
  int v22; // [rsp+50h] [rbp-B0h]
  char v23; // [rsp+54h] [rbp-ACh]
  _QWORD v24[97]; // [rsp+58h] [rbp-A8h] BYREF

  v17 = 0LL;
  v7 = *(_QWORD **)(a3 + 8);
  v8 = 0;
  while ( v7 )
  {
    v7 = (_QWORD *)*v7;
    ++v8;
  }
  v11 = _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 32), -v8);
  v12 = *(_QWORD *)(a3 + 8);
  v19 = *(_QWORD *)(a2 + 8);
  v18 = 1918062665;
  v21 = v24;
  v22 = 268435711;
  memset(v24, 0, 0x30uLL);
  v13 = a6;
  LOBYTE(v24[5]) |= 8u;
  v23 = 1;
  LOBYTE(v24[0]) = 0;
  v24[1] = v12;
  v20 = a1;
  if ( a6 )
  {
    v21[3] = a1;
  }
  else
  {
    v21[3] = *(_QWORD *)(a2 + 16);
    v13 = *(_QWORD *)(a2 + 24);
  }
  v24[4] = v13;
  v14 = *(_BYTE *)(a2 + 36) & 0xFB | a5 & 1;
  LOBYTE(v24[5]) = v14;
  if ( a4 )
    LOBYTE(v24[5]) = v14 & 0xF7;
  v15 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 88LL);
  if ( IpIpsAcquireServiceChainRundownProtection(v15) )
  {
    IppIndicatePacketsToIpsServiceChain(*(_QWORD *)(a2 + 8), &v17, &v18, 0);
    if ( v17 )
      IppFlcReceivePacketsCore(*(_QWORD *)(a2 + 8), v17, 0, 1);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v15 + 16), 1u);
  }
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), v8);
  if ( v11 == v8 )
  {
    IppDereferenceSubInterface(*(PVOID *)(a2 + 8));
    v16 = *(_DWORD **)(a2 + 24);
    if ( v16 )
    {
      if ( *v16 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v16);
      }
      else if ( *v16 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v16);
      }
    }
    ExFreePoolWithTag((PVOID)a2, 0);
  }
}
