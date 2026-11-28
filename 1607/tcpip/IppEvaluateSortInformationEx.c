/*
 * XREFs of IppEvaluateSortInformationEx @ 0x1C00A4448
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x1C00A4090 (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppCanonicalizeScopeId @ 0x1C0020650 (IppCanonicalizeScopeId.c)
 *     IppValidateRouteLookup @ 0x1C0020B64 (IppValidateRouteLookup.c)
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 *     Ipv4AddressType @ 0x1C004D340 (Ipv4AddressType.c)
 *     Ipv6AddressType @ 0x1C004DFB0 (Ipv6AddressType.c)
 *     IppFindNextHopAtDpc @ 0x1C004EC50 (IppFindNextHopAtDpc.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0057674 (IN6_IS_ADDR_V4MAPPED.c)
 *     IppFillSortingElement @ 0x1C00A4758 (IppFillSortingElement.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C00A53C0 (IppCleanupRouteListInLookupContext.c)
 *     IppAllocateAndInitializeRouteLookupContext @ 0x1C00A5414 (IppAllocateAndInitializeRouteLookupContext.c)
 *     IppFreeRoute @ 0x1C00B1AF8 (IppFreeRoute.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IppEvaluateSortInformationEx(
        int *a1,
        int *a2,
        __int64 a3,
        unsigned int a4,
        _QWORD *a5,
        unsigned int a6,
        __int64 a7,
        unsigned int *a8)
{
  int *v8; // rdi
  int *v11; // r13
  __int16 *v12; // rcx
  __int64 v13; // r8
  __int64 **v14; // r15
  __int64 **v15; // rdx
  __int64 v16; // rsi
  __int64 v17; // rbx
  _QWORD *v18; // rax
  unsigned int v19; // ecx
  _QWORD *v20; // r12
  _QWORD *v21; // r13
  __int64 v22; // r15
  __int64 v23; // r14
  __int64 v24; // rdx
  int v25; // eax
  __int64 v26; // r9
  int v27; // r8d
  int v28; // eax
  __int64 v29; // rdx
  unsigned int v30; // ecx
  __int64 v31; // r8
  __int64 *v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rax
  bool v35; // zf
  unsigned int v36; // [rsp+50h] [rbp-39h]
  unsigned int v37; // [rsp+54h] [rbp-35h] BYREF
  unsigned int v38; // [rsp+58h] [rbp-31h]
  __int64 v39; // [rsp+60h] [rbp-29h] BYREF
  _QWORD *v40; // [rsp+68h] [rbp-21h] BYREF
  __int64 v41; // [rsp+70h] [rbp-19h] BYREF
  int *v42; // [rsp+78h] [rbp-11h]
  int v43; // [rsp+80h] [rbp-9h] BYREF
  __int64 v44; // [rsp+88h] [rbp-1h]
  KIRQL NewIrql; // [rsp+E0h] [rbp+57h]

  v8 = (int *)(a3 + 8);
  v42 = a2;
  v11 = a2;
  v38 = *a8;
  if ( IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a3 + 8)) )
  {
    if ( !v11 )
      return;
    v8 = (int *)(v13 + 20);
    if ( Ipv4AddressType((const UCHAR *)(v13 + 20)) == NlatUnspecified )
      return;
  }
  else
  {
    if ( !(unsigned int)Ipv6AddressType(v12) )
      return;
    v11 = a1;
    v42 = a1;
  }
  v37 = *(_DWORD *)(a3 + 24);
  if ( IppCanonicalizeScopeId(v11, (const IN6_ADDR *)v8, (int *)&v37) )
  {
    if ( (int)IppValidateRouteLookup((__int64)v11, (__int64)v8, (int *)&v37, 0LL, 0LL) >= 0 )
    {
      v44 = IppAllocateAndInitializeRouteLookupContext();
      v14 = (__int64 **)v44;
      if ( v44 )
      {
        NewIrql = KfRaiseIrql(2u);
LABEL_8:
        v15 = v14 + 3;
        while ( 1 )
        {
          v39 = 0LL;
          if ( *v15 == (__int64 *)v15 )
          {
            if ( (int)IppFindNextHopAtDpc(v11, v8, 0LL, 0LL, v37, -1, (__int64)v14, &v41, &v43, &v39) < 0 )
            {
              KeLowerIrql(NewIrql);
              IppCleanupRouteListInLookupContext(v14);
              ExFreePoolWithTag(v14, 0);
              return;
            }
            v16 = v39;
            v17 = v41;
          }
          else
          {
            v32 = *v15;
            v33 = **v15;
            if ( (__int64 **)(*v15)[1] != v15 || *(__int64 **)(v33 + 8) != v32 )
              __fastfail(3u);
            *v15 = (__int64 *)v33;
            v16 = 0LL;
            *(_QWORD *)(v33 + 8) = v15;
            v34 = v32[2];
            v17 = v32[3];
            v41 = v17;
            if ( v34 )
              v16 = v34;
            v35 = (v32[5] & 1) == 0;
            v39 = v16;
            if ( !v35 )
              ExFreePoolWithTag(v32, 0);
          }
          if ( *(_DWORD *)v17 != 1701736521 || *(_DWORD *)(*(_QWORD *)(v17 + 8) + 32LL) )
          {
            v18 = a5;
            v19 = 0;
            v36 = 0;
            v20 = (_QWORD *)*a5;
            if ( (_QWORD *)*a5 != a5 )
            {
              do
              {
                v21 = v20;
                v22 = 0LL;
                v20 = (_QWORD *)*v20;
                v40 = v20;
                if ( *((_DWORD *)v21 + 4) )
                {
                  do
                  {
                    if ( v19 >= a6 )
                      break;
                    v23 = *(_QWORD *)(v21[v22 + 3] + 8LL);
                    v24 = *(_QWORD *)(**(_QWORD **)(v17 + 8) + 40LL);
                    if ( *(_QWORD *)(*(_QWORD *)v23 + 40LL) == v24 )
                    {
                      v25 = (*(__int64 (__fastcall **)(int *))(v24 + 168))(v8);
                      v26 = *(_QWORD *)(v17 + 8);
                      if ( v25 <= 1 )
                        v27 = *(_DWORD *)(v26 + 8);
                      else
                        v27 = v25 < 14 ? *(_DWORD *)(v26 + 4LL * (v25 - 2) + 776) & 0xFFFFFFF : **(_DWORD **)v26;
                      if ( v25 <= 1 )
                        v28 = *(_DWORD *)(v23 + 8);
                      else
                        v28 = v25 < 14 ? *(_DWORD *)(v23 + 4LL * (v25 - 2) + 776) & 0xFFFFFFF : **(_DWORD **)v23;
                      if ( v28 == v27 && (v23 == v26 || (*(_BYTE *)(v23 + 400) & 0x30) != 0) )
                      {
                        v29 = *a8;
                        v30 = v38;
                        if ( v38 < (unsigned int)v29 )
                        {
                          while ( 1 )
                          {
                            v31 = 60LL * v30;
                            if ( *(_DWORD *)(v31 + a7 + 4) == a4 && *(_DWORD *)(v31 + a7) == v36 )
                              break;
                            if ( ++v30 >= (unsigned int)v29 )
                              goto LABEL_38;
                          }
                        }
                        else
                        {
LABEL_38:
                          *a8 = v29 + 1;
                          IppFillSortingElement(a7 + 60 * v29, v36, a4, v8, v21[v22 + 3], v17, v16);
                        }
                      }
                    }
                    v22 = (unsigned int)(v22 + 1);
                    v19 = ++v36;
                  }
                  while ( (unsigned int)v22 < *((_DWORD *)v21 + 4) );
                  v20 = v40;
                  v18 = a5;
                }
              }
              while ( v20 != v18 );
              v14 = (__int64 **)v44;
              v11 = v42;
            }
          }
          if ( *(_DWORD *)v17 == 1634496585 )
          {
            IppDereferenceLocalAddress(v17);
          }
          else if ( *(_DWORD *)v17 == 1701736521 )
          {
            IppDereferenceNeighbor(v17);
          }
          v15 = v14 + 3;
          if ( v16 )
          {
            v40 = (_QWORD *)v16;
            v15 = v14 + 3;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 32), 0xFFFFFFFF) == 1 )
            {
              IppFreeRoute(&v40);
              goto LABEL_8;
            }
          }
        }
      }
    }
  }
}
