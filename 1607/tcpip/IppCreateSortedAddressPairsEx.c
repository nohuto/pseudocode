/*
 * XREFs of IppCreateSortedAddressPairsEx @ 0x1C00A4090
 * Callers:
 *     IpGetAllSortedAddressParameters @ 0x1C00A3F90 (IpGetAllSortedAddressParameters.c)
 * Callees:
 *     IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C0019324 (IN4_UNCANONICALIZE_SCOPE_ID.c)
 *     IppFindCompartmentById @ 0x1C001E950 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C002516C (IppDereferenceCompartment.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0057530 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     IppEvaluateSortInformationEx @ 0x1C00A4448 (IppEvaluateSortInformationEx.c)
 *     IppFreeFlatAddressSet @ 0x1C00A5470 (IppFreeFlatAddressSet.c)
 *     IppSortAddressPairsForShortConnections @ 0x1C00A54DC (IppSortAddressPairsForShortConnections.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C00A5634 (IppGetAllUnicastAddressesOnHost.c)
 *     IppQualifyAddresses @ 0x1C00A5948 (IppQualifyAddresses.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IppTraceSortedAddressPairs @ 0x1C0172398 (IppTraceSortedAddressPairs.c)
 */

__int64 __fastcall IppCreateSortedAddressPairsEx(
        unsigned int *a1,
        int a2,
        __int64 a3,
        unsigned int *a4,
        __int64 a5,
        unsigned int a6,
        __int64 a7,
        unsigned int *a8)
{
  void *v9; // rdi
  unsigned int *v10; // rsi
  unsigned __int64 v11; // r13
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
  unsigned int *v22; // r12
  unsigned __int64 v23; // r15
  _DWORD *v24; // rax
  _DWORD *v25; // rdi
  unsigned __int64 i; // rcx
  __int64 v27; // r15
  unsigned int *v28; // rdi
  __int64 v29; // rdx
  __int64 v30; // rax
  unsigned int v31; // ecx
  __int64 *v32; // rcx
  unsigned int v33; // edx
  __int64 v34; // rdx
  _BYTE *v35; // rcx
  SCOPE_ID *v37; // rdx
  __int64 v38; // r8
  unsigned int v39; // [rsp+40h] [rbp-40h] BYREF
  _DWORD NumOfElements[3]; // [rsp+44h] [rbp-3Ch] BYREF
  __int64 CompartmentById; // [rsp+50h] [rbp-30h]
  _QWORD v42[2]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v46; // [rsp+D8h] [rbp+58h]

  v9 = 0LL;
  v39 = 0;
  v10 = 0LL;
  NumOfElements[0] = 0;
  v11 = 0LL;
  NumOfElements[1] = a6;
  *a8 = 0;
  v42[1] = v42;
  v42[0] = v42;
  *a4 = 0;
  if ( a6 )
  {
    CompartmentById = IppFindCompartmentById((__int64)&Ipv4Global, *a1);
    v9 = (void *)CompartmentById;
    IppQualifyAddresses(a1, &NumOfElements[1], a5, 0LL);
    AllUnicastAddressesOnHost = IppGetAllUnicastAddressesOnHost(a1, v9, v42, &v39);
    if ( AllUnicastAddressesOnHost < 0 )
      goto LABEL_38;
    v13 = v39;
    if ( v39 )
    {
      v14 = v39 * (unsigned __int64)a6;
      if ( v14 > 0xFFFFFFFF )
        goto LABEL_48;
      v15 = 60LL * (unsigned int)v14;
      if ( v15 > 0xFFFFFFFF )
        goto LABEL_48;
      v16 = 60 * v14;
      v39 = 0;
      PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v15, 0x73617049u);
      *(_QWORD *)&NumOfElements[1] = PoolWithTag;
      v10 = PoolWithTag;
      if ( !PoolWithTag )
        goto LABEL_48;
      memset(PoolWithTag, 0, v16);
      v18 = 0;
      v19 = a5;
      v20 = CompartmentById;
      do
      {
        IppEvaluateSortInformationEx(
          (_DWORD)a1,
          v20,
          v19,
          v18++,
          (__int64)v42,
          v13,
          (__int64)v10,
          (__int64)NumOfElements);
        v19 += 28;
      }
      while ( v18 < a6 );
      v21 = NumOfElements[0];
      AllUnicastAddressesOnHost = v39;
      v11 = v39;
      v22 = a4;
      if ( NumOfElements[0] )
      {
        qsort(
          v10,
          NumOfElements[0],
          0x3CuLL,
          (int (__cdecl *)(const void *, const void *))IppCompareSortAddressInfoQSortProc);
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
            v46 = v21;
            do
            {
              *(_QWORD *)v27 = *(_QWORD *)v28;
              *(_DWORD *)(v27 + 8) = v28[2];
              v30 = *v28;
              v31 = *(_DWORD *)(v11 + 4 * v30);
              if ( v31 == 500 )
              {
                v32 = (__int64 *)v42[0];
                while ( 1 )
                {
                  if ( v32 == v42 )
                  {
                    v38 = 0LL;
                    goto LABEL_26;
                  }
                  v33 = *((_DWORD *)v32 + 4);
                  if ( v33 > (unsigned int)v30 )
                    break;
                  v32 = (__int64 *)*v32;
                  v30 = (unsigned int)v30 - v33;
                }
                v38 = v32[v30 + 3];
LABEL_26:
                v34 = a3 + 28LL * *v22;
                *(_WORD *)v34 = 23;
                v35 = **(_BYTE ***)(v38 + 16);
                if ( *(int **)(**(_QWORD **)(v38 + 8) + 40LL) == &Ipv4Global )
                {
                  *(IN6_ADDR *)(v34 + 8) = in6addr_v4mappedprefix;
                  *(_BYTE *)(v34 + 20) = *v35;
                  *(_BYTE *)(v34 + 21) = v35[1];
                  *(_BYTE *)(v34 + 22) = v35[2];
                  *(_BYTE *)(v34 + 23) = v35[3];
                  v37 = (SCOPE_ID *)(v34 + 24);
                  v37->0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(*(_QWORD *)(v38 + 16) + 8LL);
                  IN4_UNCANONICALIZE_SCOPE_ID(**(const IN_ADDR ***)(v38 + 16), v37);
                }
                else
                {
                  *(_OWORD *)(v34 + 8) = *(_OWORD *)v35;
                  *(_DWORD *)(v34 + 24) = *(_DWORD *)(*(_QWORD *)(v38 + 16) + 8LL);
                  IN6_UNCANONICALIZE_SCOPE_ID(**(const IN6_ADDR ***)(v38 + 16));
                }
                v29 = v46;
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
              v46 = --v29;
            }
            while ( v29 );
            AllUnicastAddressesOnHost = v39;
            v10 = *(unsigned int **)&NumOfElements[1];
          }
          if ( (dword_1C01CFF34 & 0x200) != 0 )
            IppTraceSortedAddressPairs(a3, a5, (_DWORD)v10, a7, v21, a2);
          if ( a2 != 2 && (int)IppSortAddressPairsForShortConnections(a7, (_DWORD)v10, v21, a6, *v22) < 0 )
            goto LABEL_37;
          *a8 = v21;
          goto LABEL_36;
        }
LABEL_48:
        AllUnicastAddressesOnHost = -1073741670;
        goto LABEL_37;
      }
    }
LABEL_36:
    AllUnicastAddressesOnHost = 0;
LABEL_37:
    v9 = (void *)CompartmentById;
    goto LABEL_38;
  }
  AllUnicastAddressesOnHost = 0;
LABEL_38:
  IppFreeFlatAddressSet(v42);
  if ( v10 )
    ExFreePoolWithTag(v10, 0);
  if ( v11 )
    ExFreePoolWithTag((PVOID)v11, 0);
  if ( v9 )
    IppDereferenceCompartment(v9);
  return (unsigned int)AllUnicastAddressesOnHost;
}
