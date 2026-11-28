/*
 * XREFs of IppEvaluateSortInformationEx @ 0x1C002B4A0
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x1C005B80C (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     IppFillSortingElement @ 0x1C002B87C (IppFillSortingElement.c)
 *     IppFindNextHopAtDpc @ 0x1C002E830 (IppFindNextHopAtDpc.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppValidateRouteLookup @ 0x1C0068E8C (IppValidateRouteLookup.c)
 *     IppCanonicalizeScopeId @ 0x1C0068F14 (IppCanonicalizeScopeId.c)
 *     Ipv6AddressType @ 0x1C006C5F0 (Ipv6AddressType.c)
 *     Ipv4AddressType @ 0x1C006C710 (Ipv4AddressType.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C007B11C (IN6_IS_ADDR_V4MAPPED.c)
 *     IppAllocateAndInitializeRouteLookupContext @ 0x1C007C03C (IppAllocateAndInitializeRouteLookupContext.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C007C090 (IppCleanupRouteListInLookupContext.c)
 *     IppFreeRoute @ 0x1C008F018 (IppFreeRoute.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IppEvaluateSortInformationEx(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        _QWORD *a5,
        unsigned int a6,
        __int64 a7,
        unsigned int *a8)
{
  __int64 v8; // rdi
  __int64 v11; // r13
  __int64 v12; // r8
  __int64 **v13; // r15
  __int64 **v14; // rdx
  __int64 v15; // rsi
  __int64 v16; // rbx
  _QWORD *v17; // rax
  unsigned int v18; // ecx
  _QWORD *v19; // r12
  _QWORD *v20; // r13
  __int64 v21; // r15
  __int64 v22; // r14
  __int64 v23; // rdx
  int v24; // eax
  __int64 v25; // r8
  int v26; // edx
  int v27; // eax
  __int64 v28; // rdx
  unsigned int v29; // ecx
  __int64 v30; // r8
  __int64 *v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rax
  bool v34; // zf
  __int64 v35; // [rsp+20h] [rbp-69h]
  __int64 v36; // [rsp+28h] [rbp-61h]
  unsigned int v37; // [rsp+50h] [rbp-39h]
  int v38; // [rsp+54h] [rbp-35h] BYREF
  __int64 v39; // [rsp+58h] [rbp-31h] BYREF
  _QWORD *v40; // [rsp+60h] [rbp-29h] BYREF
  unsigned int v41; // [rsp+68h] [rbp-21h]
  __int64 v42; // [rsp+70h] [rbp-19h] BYREF
  __int64 v43; // [rsp+78h] [rbp-11h]
  _BYTE v44[8]; // [rsp+80h] [rbp-9h] BYREF
  __int64 v45; // [rsp+88h] [rbp-1h]
  KIRQL NewIrql; // [rsp+E0h] [rbp+57h]

  v8 = a3 + 8;
  v43 = a2;
  v11 = a2;
  v41 = *a8;
  if ( IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a3 + 8)) )
  {
    if ( !v11 )
      return;
    v8 = v12 + 20;
    if ( Ipv4AddressType((const UCHAR *)(v12 + 20)) == NlatUnspecified )
      return;
  }
  else
  {
    if ( !(unsigned int)Ipv6AddressType() )
      return;
    v11 = a1;
    v43 = a1;
  }
  v38 = *(_DWORD *)(a3 + 24);
  if ( (unsigned __int8)IppCanonicalizeScopeId(v11, v8, &v38) )
  {
    if ( (int)IppValidateRouteLookup(v11, v8, (unsigned int)&v38, 0, 0LL) >= 0 )
    {
      v45 = IppAllocateAndInitializeRouteLookupContext();
      v13 = (__int64 **)v45;
      if ( v45 )
      {
        NewIrql = KfRaiseIrql(2u);
LABEL_8:
        v14 = v13 + 3;
        while ( 1 )
        {
          v39 = 0LL;
          if ( *v14 == (__int64 *)v14 )
          {
            LODWORD(v36) = -1;
            LODWORD(v35) = v38;
            if ( (int)IppFindNextHopAtDpc(v11, v8, 0LL, 0LL, v35, v36, v13, &v42, v44, &v39) < 0 )
            {
              KeLowerIrql(NewIrql);
              IppCleanupRouteListInLookupContext(v13);
              ExFreePoolWithTag(v13, 0);
              return;
            }
            v15 = v39;
            v16 = v42;
          }
          else
          {
            v31 = *v14;
            v32 = **v14;
            if ( (__int64 **)(*v14)[1] != v14 || *(__int64 **)(v32 + 8) != v31 )
              __fastfail(3u);
            *v14 = (__int64 *)v32;
            v15 = 0LL;
            *(_QWORD *)(v32 + 8) = v14;
            v33 = v31[2];
            v16 = v31[3];
            v42 = v16;
            if ( v33 )
              v15 = v33;
            v34 = (v31[5] & 1) == 0;
            v39 = v15;
            if ( !v34 )
              ExFreePoolWithTag(v31, 0);
          }
          if ( *(_DWORD *)v16 != 1701736521 || *(_DWORD *)(*(_QWORD *)(v16 + 8) + 32LL) )
          {
            v17 = a5;
            v18 = 0;
            v37 = 0;
            v19 = (_QWORD *)*a5;
            if ( (_QWORD *)*a5 != a5 )
            {
              do
              {
                v20 = v19;
                v21 = 0LL;
                v19 = (_QWORD *)*v19;
                v40 = v19;
                if ( *((_DWORD *)v20 + 4) )
                {
                  do
                  {
                    if ( v18 >= a6 )
                      break;
                    v22 = *(_QWORD *)(v20[v21 + 3] + 8LL);
                    v23 = *(_QWORD *)(**(_QWORD **)(v16 + 8) + 120LL);
                    if ( *(_QWORD *)(*(_QWORD *)v22 + 120LL) == v23 )
                    {
                      v24 = (*(__int64 (__fastcall **)(__int64))(v23 + 168))(v8);
                      v25 = *(_QWORD *)(v16 + 8);
                      if ( v24 <= 1 )
                        v26 = *(_DWORD *)(v25 + 8);
                      else
                        v26 = v24 < 14 ? *(_DWORD *)(v25 + 4LL * v24 + 760) & 0xFFFFFFF : **(_DWORD **)v25;
                      if ( v24 <= 1 )
                        v27 = *(_DWORD *)(v22 + 8);
                      else
                        v27 = v24 < 14 ? *(_DWORD *)(v22 + 4LL * v24 + 760) & 0xFFFFFFF : **(_DWORD **)v22;
                      if ( v27 == v26 && (v22 == v25 || (*(_BYTE *)(v22 + 392) & 0x30) != 0) )
                      {
                        v28 = *a8;
                        v29 = v41;
                        if ( v41 < (unsigned int)v28 )
                        {
                          while ( 1 )
                          {
                            v30 = 60LL * v29;
                            if ( *(_DWORD *)(v30 + a7 + 4) == a4 && *(_DWORD *)(v30 + a7) == v37 )
                              break;
                            if ( ++v29 >= (unsigned int)v28 )
                              goto LABEL_38;
                          }
                        }
                        else
                        {
LABEL_38:
                          *a8 = v28 + 1;
                          IppFillSortingElement(a7 + 60 * v28, v37, a4, v8, v20[v21 + 3], v16, v15);
                        }
                      }
                    }
                    v21 = (unsigned int)(v21 + 1);
                    v18 = ++v37;
                  }
                  while ( (unsigned int)v21 < *((_DWORD *)v20 + 4) );
                  v19 = v40;
                  v17 = a5;
                }
              }
              while ( v19 != v17 );
              v13 = (__int64 **)v45;
              v11 = v43;
            }
          }
          if ( *(_DWORD *)v16 == 1634496585 )
          {
            IppDereferenceLocalAddress();
          }
          else if ( *(_DWORD *)v16 == 1701736521 )
          {
            IppDereferenceNeighbor(v16);
          }
          v14 = v13 + 3;
          if ( v15 )
          {
            v40 = (_QWORD *)v15;
            v14 = v13 + 3;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 32), 0xFFFFFFFF) == 1 )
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
