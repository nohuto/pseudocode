/*
 * XREFs of IppCreateSortedAddressPairsEx @ 0x1C0051450
 * Callers:
 *     IpGetAllSortedAddressParameters @ 0x1C0078510 (IpGetAllSortedAddressParameters.c)
 * Callees:
 *     IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C00021D8 (IN4_UNCANONICALIZE_SCOPE_ID.c)
 *     Ipv6UnicastAddressScope @ 0x1C00054B8 (Ipv6UnicastAddressScope.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C000571C (IN6_IS_ADDR_LOOPBACK.c)
 *     IppDereferenceCompartment @ 0x1C0049308 (IppDereferenceCompartment.c)
 *     IppFindCompartmentById @ 0x1C004B680 (IppFindCompartmentById.c)
 *     IppEvaluateSortInformationEx @ 0x1C0051FD4 (IppEvaluateSortInformationEx.c)
 *     IppFreeFlatAddressSet @ 0x1C0052C7C (IppFreeFlatAddressSet.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C00754E0 (IppGetAllUnicastAddressesOnHost.c)
 *     IppSortAddressPairsForShortConnections @ 0x1C0077074 (IppSortAddressPairsForShortConnections.c)
 *     IppQualifyAddresses @ 0x1C0077A1C (IppQualifyAddresses.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IppTraceSortedAddressPairs @ 0x1C0177D84 (IppTraceSortedAddressPairs.c)
 */

__int64 __fastcall IppCreateSortedAddressPairsEx(
        int *a1,
        int a2,
        __int64 a3,
        unsigned int *a4,
        __int64 a5,
        unsigned int a6,
        __int64 a7,
        unsigned int *a8)
{
  volatile signed __int32 *v9; // rdi
  unsigned int *v10; // rsi
  unsigned __int64 v11; // r12
  int AllUnicastAddressesOnHost; // ebx
  __int64 v13; // rdi
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rcx
  unsigned int v16; // r14d
  unsigned int *PoolWithTag; // rax
  unsigned int v18; // r14d
  int v19; // r12d
  int v20; // ebx
  unsigned int v21; // r14d
  unsigned int *v22; // r13
  unsigned __int64 v23; // r15
  _DWORD *v24; // rax
  _DWORD *v25; // rdi
  unsigned __int64 i; // rcx
  __int64 v27; // r11
  unsigned int *v28; // r10
  __int64 v29; // r15
  __int64 v30; // rax
  unsigned int v31; // ecx
  __int64 *v32; // rcx
  unsigned int v33; // edx
  __int64 v34; // rdi
  _BYTE *v35; // rcx
  IN6_ADDR **v36; // rax
  const IN6_ADDR *v37; // r15
  int v38; // r8d
  __int64 v40; // r8
  unsigned int v41; // [rsp+40h] [rbp-40h] BYREF
  _DWORD NumOfElements[3]; // [rsp+44h] [rbp-3Ch] BYREF
  volatile signed __int32 *CompartmentById; // [rsp+50h] [rbp-30h]
  _QWORD v44[2]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v48; // [rsp+D8h] [rbp+58h]

  v9 = 0LL;
  v41 = 0;
  v10 = 0LL;
  NumOfElements[0] = 0;
  v11 = 0LL;
  NumOfElements[1] = a6;
  *a8 = 0;
  v44[1] = v44;
  v44[0] = v44;
  *a4 = 0;
  if ( a6 )
  {
    CompartmentById = IppFindCompartmentById((__int64)&Ipv4Global, *a1);
    v9 = CompartmentById;
    IppQualifyAddresses(a1, &NumOfElements[1], a5, 0LL);
    AllUnicastAddressesOnHost = IppGetAllUnicastAddressesOnHost(a1, v9, v44, &v41);
    if ( AllUnicastAddressesOnHost < 0 )
      goto LABEL_45;
    v13 = v41;
    if ( v41 )
    {
      v14 = v41 * (unsigned __int64)a6;
      if ( v14 > 0xFFFFFFFF )
        goto LABEL_56;
      v15 = 60LL * (unsigned int)v14;
      if ( v15 > 0xFFFFFFFF )
        goto LABEL_56;
      v16 = 60 * v14;
      v41 = 0;
      PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v15, 0x73617049u);
      *(_QWORD *)&NumOfElements[1] = PoolWithTag;
      v10 = PoolWithTag;
      if ( !PoolWithTag )
        goto LABEL_56;
      memset(PoolWithTag, 0, v16);
      v18 = 0;
      v19 = a5;
      v20 = (int)CompartmentById;
      do
      {
        IppEvaluateSortInformationEx(
          (_DWORD)a1,
          v20,
          v19,
          v18++,
          (__int64)v44,
          v13,
          (__int64)v10,
          (__int64)NumOfElements);
        v19 += 28;
      }
      while ( v18 < a6 );
      v21 = NumOfElements[0];
      AllUnicastAddressesOnHost = v41;
      v22 = a4;
      if ( NumOfElements[0] )
      {
        qsort(v10, NumOfElements[0], 0x3CuLL, IppCompareSortAddressInfoQSortProc);
        if ( v21 > 0x1F4 )
          v21 = 500;
        v23 = 4 * v13;
        v24 = ExAllocatePoolWithTag((POOL_TYPE)512, 4 * v13, 0x73617049u);
        v11 = (unsigned __int64)v24;
        if ( v24 )
        {
          if ( (_DWORD)v13 )
          {
            v25 = v24;
            for ( i = v23 >> 2; i; --i )
              *v25++ = 500;
          }
          if ( v21 )
          {
            v27 = a7;
            v28 = v10;
            v29 = v21;
            v48 = v21;
            do
            {
              *(_QWORD *)v27 = *(_QWORD *)v28;
              *(_DWORD *)(v27 + 8) = v28[2];
              v30 = *v28;
              v31 = *(_DWORD *)(v11 + 4 * v30);
              if ( v31 == 500 )
              {
                v32 = (__int64 *)v44[0];
                while ( 1 )
                {
                  if ( v32 == v44 )
                  {
                    v40 = 0LL;
                    goto LABEL_26;
                  }
                  v33 = *((_DWORD *)v32 + 4);
                  if ( v33 > (unsigned int)v30 )
                    break;
                  v32 = (__int64 *)*v32;
                  v30 = (unsigned int)v30 - v33;
                }
                v40 = v32[v30 + 3];
LABEL_26:
                v34 = a3 + 28LL * *v22;
                *(_WORD *)v34 = 23;
                v35 = **(_BYTE ***)(v40 + 16);
                if ( *(int **)(**(_QWORD **)(v40 + 8) + 40LL) == &Ipv4Global )
                {
                  *(IN6_ADDR *)(v34 + 8) = in6addr_v4mappedprefix;
                  *(_BYTE *)(v34 + 20) = *v35;
                  *(_BYTE *)(v34 + 21) = v35[1];
                  *(_BYTE *)(v34 + 22) = v35[2];
                  *(_BYTE *)(v34 + 23) = v35[3];
                  *(_DWORD *)(v34 + 24) = *(_DWORD *)(*(_QWORD *)(v40 + 16) + 8LL);
                  IN4_UNCANONICALIZE_SCOPE_ID(**(const IN_ADDR ***)(v40 + 16), (SCOPE_ID *)(v34 + 24));
                }
                else
                {
                  *(_OWORD *)(v34 + 8) = *(_OWORD *)v35;
                  *(_DWORD *)(v34 + 24) = *(_DWORD *)(*(_QWORD *)(v40 + 16) + 8LL);
                  v36 = *(IN6_ADDR ***)(v40 + 16);
                  v37 = *v36;
                  if ( (*v36)->u.Byte[0] != 0xFF )
                    Ipv6UnicastAddressScope(*v36);
                  if ( IN6_IS_ADDR_LOOPBACK(v37) || v38 == 14 )
                    *(_DWORD *)(v34 + 24) = 0;
                  v29 = v48;
                  if ( *(_DWORD *)(v34 + 24) >> 28 == v38 )
                    *(_DWORD *)(v34 + 24) &= 0xFFFFFFFu;
                }
                *(_DWORD *)(v11 + 4LL * *v28) = *v22;
                *(_DWORD *)v27 = *v22;
                *v28 = (*v22)++;
              }
              else
              {
                *(_DWORD *)v27 = v31;
                *v28 = v31;
              }
              v27 += 12LL;
              v28 += 15;
              v48 = --v29;
            }
            while ( v29 );
            AllUnicastAddressesOnHost = v41;
            v10 = *(unsigned int **)&NumOfElements[1];
          }
          if ( (dword_1C01E4FD4 & 0x200) != 0 )
            IppTraceSortedAddressPairs(a3, a5, (_DWORD)v10, a7, v21, a2);
          if ( a2 != 2 && (int)IppSortAddressPairsForShortConnections(a7, (_DWORD)v10, v21, a6, *v22) < 0 )
            goto LABEL_44;
          *a8 = v21;
          goto LABEL_43;
        }
LABEL_56:
        AllUnicastAddressesOnHost = -1073741670;
        goto LABEL_44;
      }
      v11 = v41;
    }
LABEL_43:
    AllUnicastAddressesOnHost = 0;
LABEL_44:
    v9 = CompartmentById;
    goto LABEL_45;
  }
  AllUnicastAddressesOnHost = 0;
LABEL_45:
  IppFreeFlatAddressSet(v44);
  if ( v10 )
    ExFreePoolWithTag(v10, 0);
  if ( v11 )
    ExFreePoolWithTag((PVOID)v11, 0);
  if ( v9 )
    IppDereferenceCompartment((PVOID)v9);
  return (unsigned int)AllUnicastAddressesOnHost;
}
