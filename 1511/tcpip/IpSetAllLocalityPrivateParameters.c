/*
 * XREFs of IpSetAllLocalityPrivateParameters @ 0x1C015D1E0
 * Callers:
 *     <none>
 * Callees:
 *     IppLocateAndUpdateRttSample @ 0x1C0080020 (IppLocateAndUpdateRttSample.c)
 *     IppGetCompartment @ 0x1C00811BC (IppGetCompartment.c)
 *     IppPersistAndDeleteLocationTableForNetwork @ 0x1C0082070 (IppPersistAndDeleteLocationTableForNetwork.c)
 *     IppLoadOrCreateLocationTableForNetwork @ 0x1C00A6C5C (IppLoadOrCreateLocationTableForNetwork.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IppSortDestinationAddresses @ 0x1C01658D0 (IppSortDestinationAddresses.c)
 */

__int64 __fastcall IpSetAllLocalityPrivateParameters(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  unsigned int v3; // ebx
  volatile signed __int32 *Compartment; // r15
  SIZE_T v6; // r14
  _DWORD *PoolWithTag; // rsi
  PVOID v8; // rbp
  unsigned int i; // r8d
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rdx
  KIRQL v16; // al
  unsigned int v17; // r9d
  KIRQL v18; // bl
  __int64 v19; // rdx
  __int128 v20; // [rsp+40h] [rbp-58h] BYREF
  __int128 v21; // [rsp+50h] [rbp-48h] BYREF
  __int128 v22; // [rsp+60h] [rbp-38h] BYREF
  __int128 v23; // [rsp+70h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 32);
  v3 = 0;
  v20 = 0LL;
  if ( *(_DWORD *)(a1 + 48) || *(_DWORD *)(a1 + 40) < 0xE8u )
    return 3221225485LL;
  if ( *(_DWORD *)v2 )
  {
    switch ( *(_DWORD *)v2 )
    {
      case 1:
        v22 = *(_OWORD *)(v2 + 4);
        IppPersistAndDeleteLocationTableForNetwork(0LL, &v22, 1);
        break;
      case 2:
        if ( !byte_1C01BAE38 )
        {
          v16 = KfRaiseIrql(2u);
          v17 = *(_DWORD *)(v2 + 52);
          v18 = v16;
          v21 = *(_OWORD *)(v2 + 4);
          IppLocateAndUpdateRttSample((__int64 *)&v21, v19, v2 + 36, v17);
          KeLowerIrql(v18);
        }
        break;
      case 3:
        DWORD2(v20) = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), a2);
        Compartment = IppGetCompartment((__int64)&Ipv6Global, (__int64)&v20);
        v6 = (unsigned int)(16 * *(_DWORD *)(v2 + 56) + 8);
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v6, 0x73617049u);
        if ( PoolWithTag )
        {
          v8 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v6, 0x73617049u);
          if ( v8 )
          {
            memset(PoolWithTag, 0, v6);
            memset(v8, 0, v6);
            for ( i = 0; i < *(_DWORD *)(v2 + 56); PoolWithTag[2 * v11 + 4] = 28 )
            {
              v10 = 28LL * i;
              v11 = i++;
              v11 *= 2LL;
              *(_QWORD *)&PoolWithTag[2 * v11 + 2] = v10 + v2 + 60;
            }
            v12 = *(unsigned int *)(v2 + 56);
            *PoolWithTag = v12;
            IppSortDestinationAddresses(Compartment, PoolWithTag, v12, v8);
            if ( *(_DWORD *)(v2 + 56) )
            {
              do
              {
                v13 = 28LL * v3;
                v14 = v3++;
                v15 = *((_QWORD *)v8 + 2 * v14 + 1);
                *(_OWORD *)(v13 + v2 + 144) = *(_OWORD *)v15;
                *(_QWORD *)(v13 + v2 + 160) = *(_QWORD *)(v15 + 16);
                *(_DWORD *)(v13 + v2 + 168) = *(_DWORD *)(v15 + 24);
              }
              while ( v3 < *(_DWORD *)(v2 + 56) );
            }
          }
          else
          {
            ExFreePoolWithTag(PoolWithTag, 0x73617049u);
          }
        }
        break;
      case 4:
        NsiSetAllParameters(0LL, 4LL, off_1C01B1220);
        break;
      case 5:
        byte_1C01BAE38 = *(_BYTE *)(v2 + 228) != 0;
        break;
    }
  }
  else
  {
    v23 = *(_OWORD *)(v2 + 4);
    IppLoadOrCreateLocationTableForNetwork(&v23, 1u, 0LL);
  }
  return 0LL;
}
