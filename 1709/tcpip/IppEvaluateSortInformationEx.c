/*
 * XREFs of IppEvaluateSortInformationEx @ 0x1C002C410
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x1C002B2B4 (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     IppCleanupNeighbor @ 0x1C0003C5C (IppCleanupNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppFreeRoute @ 0x1C0005F5C (IppFreeRoute.c)
 *     IppFindNextHopAtDpc @ 0x1C00234C0 (IppFindNextHopAtDpc.c)
 *     Ipv6AddressType @ 0x1C0024DF0 (Ipv6AddressType.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C002C290 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppFillSortingElement @ 0x1C002C840 (IppFillSortingElement.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C002D270 (IppCleanupRouteListInLookupContext.c)
 *     Ipv4AddressType @ 0x1C004A690 (Ipv4AddressType.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

void __fastcall IppEvaluateSortInformationEx(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        _QWORD *a5,
        unsigned int a6,
        __int64 a7,
        unsigned int *a8)
{
  IN6_ADDR *v8; // rdi
  __int64 v11; // r13
  unsigned int v12; // ebx
  __int64 v13; // r14
  int v14; // eax
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  _DWORD *PoolWithTag; // rax
  _DWORD *v19; // r15
  char *v20; // rsi
  __int64 v21; // r14
  PVOID *v22; // rsi
  _QWORD *v23; // rdx
  unsigned int v24; // ecx
  _QWORD *v25; // rax
  int v26; // ebx
  _QWORD *v27; // r13
  unsigned int v28; // r15d
  int *v29; // r12
  __int64 v30; // rdx
  int v31; // eax
  int *v32; // r9
  int v33; // r8d
  int v34; // eax
  unsigned int v35; // ecx
  unsigned int v36; // edx
  __int64 v37; // rdx
  __int64 v38; // r8
  BOOLEAN v39; // al
  __int64 *v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rax
  bool v43; // zf
  int v44; // [rsp+58h] [rbp-39h]
  int v45; // [rsp+5Ch] [rbp-35h]
  __int64 v46; // [rsp+60h] [rbp-31h] BYREF
  unsigned int v47; // [rsp+68h] [rbp-29h]
  PVOID *v48; // [rsp+70h] [rbp-21h] BYREF
  int v49; // [rsp+78h] [rbp-19h] BYREF
  _QWORD *v50; // [rsp+80h] [rbp-11h]
  _DWORD *v51; // [rsp+88h] [rbp-9h]
  __int64 v52[7]; // [rsp+90h] [rbp-1h] BYREF
  __int64 v53; // [rsp+E0h] [rbp+4Fh]
  KIRQL NewIrql; // [rsp+E8h] [rbp+57h]

  v53 = a2;
  v8 = (IN6_ADDR *)(a3 + 8);
  v11 = a2;
  v47 = *a8;
  if ( *(_DWORD *)(a3 + 8)
    || *(_WORD *)(a3 + 12)
    || *(_WORD *)(a3 + 14)
    || *(_WORD *)(a3 + 16)
    || *(_WORD *)(a3 + 18) != 0xFFFF )
  {
    if ( !(unsigned int)Ipv6AddressType((__int16 *)v8) )
      return;
    v11 = a1;
    v53 = a1;
  }
  else
  {
    if ( !a2 )
      return;
    v8 = (IN6_ADDR *)(a3 + 20);
    if ( Ipv4AddressType((const UCHAR *)(a3 + 20)) == NlatUnspecified )
      return;
  }
  v12 = *(_DWORD *)(a3 + 24);
  v13 = *(_QWORD *)(v11 + 40);
  v45 = v12;
  v14 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v13 + 168))(v8);
  if ( v12 >> 28 )
  {
    if ( v12 >> 28 != v14 )
      return;
  }
  else
  {
    v15 = v14 << 28;
    v16 = v12 & 0xFFFFFFF;
    v12 = v12 & 0xFFFFFFF | v15;
    v45 = v16 | v15;
  }
  if ( (v12 & 0xF0000000) != 0xE0000000 )
  {
    if ( *(_WORD *)(v13 + 28) == 23 )
    {
      v39 = IN6_IS_ADDR_LOOPBACK(v8);
    }
    else
    {
      if ( v8->u.Byte[0] == 127 )
      {
LABEL_70:
        if ( (v12 & 0xFFFFFFF) != 0 )
          return;
        v17 = *(_DWORD *)(v11 + 28);
        goto LABEL_13;
      }
      v39 = 0;
    }
    if ( !v39 )
      goto LABEL_14;
    goto LABEL_70;
  }
  if ( (v12 & 0xFFFFFFF) != 0 )
    return;
  v17 = *(_DWORD *)v11;
LABEL_13:
  v12 ^= (v12 ^ v17) & 0xFFFFFFF;
  v45 = v12;
LABEL_14:
  if ( (*(unsigned int (__fastcall **)(IN6_ADDR *))(*(_QWORD *)(v11 + 40) + 176LL))(v8) )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x528uLL, 0x676E7049u);
    v51 = PoolWithTag;
    v19 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x528uLL);
      v19[4] = -1;
      v20 = (char *)(v19 + 6);
      *((_BYTE *)v19 + 20) |= 4u;
      *(_WORD *)v19 = -1;
      *((_QWORD *)v19 + 4) = v19 + 6;
      *((_QWORD *)v19 + 3) = v19 + 6;
      NewIrql = KfRaiseIrql(2u);
      while ( 1 )
      {
        v46 = 0LL;
        if ( *(char **)v20 == v20 )
        {
          if ( (int)IppFindNextHopAtDpc(v11, (int *)v8, 0LL, 0LL, v12, -1, (__int64)v19, &v48, &v49, &v46) < 0 )
          {
            KeLowerIrql(NewIrql);
            IppCleanupRouteListInLookupContext(v19, v37);
            ExFreePoolWithTag(v19, 0);
            return;
          }
          v21 = v46;
          v22 = v48;
        }
        else
        {
          v40 = *(__int64 **)v20;
          if ( *(char **)(*(_QWORD *)v20 + 8LL) != v20 || (v41 = *v40, *(__int64 **)(*v40 + 8) != v40) )
            __fastfail(3u);
          *(_QWORD *)v20 = v41;
          v21 = 0LL;
          *(_QWORD *)(v41 + 8) = v20;
          v42 = v40[2];
          v22 = (PVOID *)v40[3];
          v48 = v22;
          if ( v42 )
            v21 = v42;
          v43 = (v40[5] & 1) == 0;
          v46 = v21;
          if ( !v43 )
            ExFreePoolWithTag(v40, 0);
        }
        if ( *(_DWORD *)v22 != 1701736521 || *((_DWORD *)v22[1] + 8) )
        {
          v23 = a5;
          v24 = 0;
          v44 = 0;
          v25 = (_QWORD *)*a5;
          if ( (_QWORD *)*a5 != a5 )
          {
            v26 = a7;
            do
            {
              v27 = v25;
              v28 = 0;
              v25 = (_QWORD *)*v25;
              v50 = v25;
              if ( *((_DWORD *)v27 + 4) )
              {
                do
                {
                  if ( v24 >= a6 )
                    break;
                  v29 = *(int **)(v27[v28 + 3] + 8LL);
                  v30 = *(_QWORD *)(*(_QWORD *)v22[1] + 40LL);
                  if ( *(_QWORD *)(*(_QWORD *)v29 + 40LL) == v30 )
                  {
                    v31 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v30 + 168))(v8);
                    v32 = (int *)v22[1];
                    if ( v31 <= 1 )
                      v33 = v32[2];
                    else
                      v33 = v31 < 14 ? v32[v31 + 192] & 0xFFFFFFF : **(_DWORD **)v32;
                    if ( v31 <= 1 )
                      v34 = v29[2];
                    else
                      v34 = v31 < 14 ? v29[v31 + 192] & 0xFFFFFFF : **(_DWORD **)v29;
                    if ( v34 == v33 && (v29 == v32 || (v29[100] & 0x30) != 0) )
                    {
                      v35 = v47;
                      v36 = *a8;
                      if ( v47 < *a8 )
                      {
                        while ( 1 )
                        {
                          v38 = 44LL * v35;
                          if ( *(_DWORD *)(v38 + a7 + 4) == a4 && *(_DWORD *)(v38 + a7) == v44 )
                            break;
                          if ( ++v35 >= v36 )
                          {
                            v26 = a7;
                            goto LABEL_51;
                          }
                        }
                        v26 = a7;
                      }
                      else
                      {
LABEL_51:
                        *a8 = v36 + 1;
                        IppFillSortingElement(v26 + 44 * v36, v44, a4, (_DWORD)v8, v27[v28 + 3], (__int64)v22, v21);
                      }
                    }
                  }
                  ++v28;
                  v24 = ++v44;
                }
                while ( v28 < *((_DWORD *)v27 + 4) );
                v25 = v50;
                v23 = a5;
              }
            }
            while ( v25 != v23 );
            v12 = v45;
            v19 = v51;
            v11 = v53;
          }
        }
        if ( *(_DWORD *)v22 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v22);
        }
        else if ( *(_DWORD *)v22 == 1701736521 )
        {
          if ( *((_DWORD *)v22 + 1) == 2 && (*((_BYTE *)v22 + 69) & 9) == 8 )
          {
            _InterlockedIncrement((volatile signed __int32 *)v22[1] + 77);
            _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v22[1] + 42) + 56LL));
          }
          if ( *((int *)v22 + 1) <= 0 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v22 + 1, 0xFFFFFFFF) == 1 )
            IppCleanupNeighbor((__int64)v48);
          v21 = v46;
        }
        v20 = (char *)(v19 + 6);
        if ( v21 )
        {
          v52[0] = v21;
          v20 = (char *)(v19 + 6);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v21 + 32), 0xFFFFFFFF) == 1 )
          {
            IppFreeRoute(v52);
            v20 = (char *)(v19 + 6);
          }
        }
      }
    }
  }
}
