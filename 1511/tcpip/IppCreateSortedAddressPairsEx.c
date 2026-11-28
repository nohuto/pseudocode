/*
 * XREFs of IppCreateSortedAddressPairsEx @ 0x1C005B80C
 * Callers:
 *     IpGetAllSortedAddressParameters @ 0x1C0059380 (IpGetAllSortedAddressParameters.c)
 * Callees:
 *     IppEvaluateSortInformationEx @ 0x1C002B4A0 (IppEvaluateSortInformationEx.c)
 *     IppFreeFlatAddressSet @ 0x1C002E268 (IppFreeFlatAddressSet.c)
 *     IppSortAddressPairsForShortConnections @ 0x1C0059438 (IppSortAddressPairsForShortConnections.c)
 *     IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C005B750 (IN4_UNCANONICALIZE_SCOPE_ID.c)
 *     IppQualifyAddresses @ 0x1C005D26C (IppQualifyAddresses.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C005D3C8 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     IppFindCompartmentById @ 0x1C0061194 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C006124C (IppDereferenceCompartment.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C0061330 (IppGetAllUnicastAddressesOnHost.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IppTraceSortedAddressPairs @ 0x1C0165A9C (IppTraceSortedAddressPairs.c)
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
  __int64 v9; // r14
  unsigned int *v10; // rsi
  unsigned __int64 v11; // r13
  int AllUnicastAddressesOnHost; // ebx
  __int64 v13; // rdi
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rcx
  unsigned int v16; // r14d
  unsigned int *PoolWithTag; // rax
  unsigned int v18; // r14d
  __int64 v19; // r13
  __int64 v20; // rbx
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
  _DWORD *v36; // rdx
  SCOPE_ID *v38; // rdx
  __int64 v39; // r8
  unsigned int v40; // [rsp+48h] [rbp-41h] BYREF
  unsigned int NumOfElements[3]; // [rsp+4Ch] [rbp-3Dh] BYREF
  __int64 CompartmentById; // [rsp+58h] [rbp-31h]
  _QWORD v43[12]; // [rsp+68h] [rbp-21h] BYREF
  __int64 v48; // [rsp+F0h] [rbp+67h]

  v9 = 0LL;
  v40 = 0;
  v10 = 0LL;
  NumOfElements[0] = 0;
  v11 = 0LL;
  NumOfElements[1] = a6;
  *a8 = 0;
  v43[1] = v43;
  v43[0] = v43;
  *a4 = 0;
  if ( a6 )
  {
    CompartmentById = IppFindCompartmentById(&Ipv4Global, *a1);
    v9 = CompartmentById;
    IppQualifyAddresses(a1, &NumOfElements[1], a5, 0LL);
    AllUnicastAddressesOnHost = IppGetAllUnicastAddressesOnHost(v43, &v40);
    if ( AllUnicastAddressesOnHost < 0 )
      goto LABEL_39;
    v13 = v40;
    if ( v40 )
    {
      v14 = v40 * (unsigned __int64)a6;
      if ( v14 <= 0xFFFFFFFF )
      {
        v15 = 60LL * (unsigned int)v14;
        if ( v15 <= 0xFFFFFFFF )
        {
          v16 = 60 * v14;
          v40 = 0;
          PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v15, 0x73617049u);
          *(_QWORD *)&NumOfElements[1] = PoolWithTag;
          v10 = PoolWithTag;
          if ( PoolWithTag )
          {
            memset(PoolWithTag, 0, v16);
            v18 = 0;
            v19 = a5;
            v20 = CompartmentById;
            do
            {
              IppEvaluateSortInformationEx((__int64)a1, v20, v19, v18++, v43, v13, (__int64)v10, NumOfElements);
              v19 += 28LL;
            }
            while ( v18 < a6 );
            v21 = NumOfElements[0];
            AllUnicastAddressesOnHost = v40;
            v11 = v40;
            v22 = a4;
            if ( NumOfElements[0] )
            {
              qsort(v10, NumOfElements[0], 0x3CuLL, IppCompareSortAddressInfoQSortProc);
              if ( v21 > 0x1F4 )
                v21 = 500;
              v23 = 4 * v13;
              v24 = ExAllocatePoolWithTag((POOL_TYPE)512, 4 * v13, 0x73617049u);
              v11 = (unsigned __int64)v24;
              if ( !v24 )
              {
                AllUnicastAddressesOnHost = -1073741670;
                goto LABEL_38;
              }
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
                    v32 = (__int64 *)v43[0];
                    while ( 1 )
                    {
                      if ( v32 == v43 )
                      {
                        v39 = 0LL;
                        goto LABEL_27;
                      }
                      v33 = *((_DWORD *)v32 + 4);
                      if ( v33 > (unsigned int)v30 )
                        break;
                      v32 = (__int64 *)*v32;
                      v30 = (unsigned int)v30 - v33;
                    }
                    v39 = v32[v30 + 3];
LABEL_27:
                    v34 = a3 + 28LL * *v22;
                    *(_WORD *)v34 = 23;
                    v35 = **(_BYTE ***)(v39 + 16);
                    if ( *(int **)(**(_QWORD **)(v39 + 8) + 120LL) == &Ipv4Global )
                    {
                      *(IN6_ADDR *)(v34 + 8) = in6addr_v4mappedprefix;
                      *(_BYTE *)(v34 + 20) = *v35;
                      *(_BYTE *)(v34 + 21) = v35[1];
                      *(_BYTE *)(v34 + 22) = v35[2];
                      *(_BYTE *)(v34 + 23) = v35[3];
                      v38 = (SCOPE_ID *)(v34 + 24);
                      v38->0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(*(_QWORD *)(v39 + 16) + 8LL);
                      IN4_UNCANONICALIZE_SCOPE_ID(**(const IN_ADDR ***)(v39 + 16), v38);
                    }
                    else
                    {
                      *(_OWORD *)(v34 + 8) = *(_OWORD *)v35;
                      v36 = (_DWORD *)(v34 + 24);
                      *v36 = *(_DWORD *)(*(_QWORD *)(v39 + 16) + 8LL);
                      IN6_UNCANONICALIZE_SCOPE_ID(**(_QWORD **)(v39 + 16), v36);
                    }
                    v29 = v48;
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
                AllUnicastAddressesOnHost = v40;
                v10 = *(unsigned int **)&NumOfElements[1];
              }
              if ( (dword_1C01BECB4 & 0x200) != 0 )
                IppTraceSortedAddressPairs(a3, a5, (_DWORD)v10, a7, v21, a2);
              if ( a2 != 2 && (int)IppSortAddressPairsForShortConnections(a7, (__int64)v10, v21, a6, *v22) < 0 )
                goto LABEL_38;
              *a8 = v21;
            }
            AllUnicastAddressesOnHost = 0;
LABEL_38:
            v9 = CompartmentById;
            goto LABEL_39;
          }
          v9 = CompartmentById;
        }
      }
      AllUnicastAddressesOnHost = -1073741670;
    }
    else
    {
      AllUnicastAddressesOnHost = 0;
    }
  }
  else
  {
    AllUnicastAddressesOnHost = 0;
  }
LABEL_39:
  IppFreeFlatAddressSet(v43);
  if ( v10 )
    ExFreePoolWithTag(v10, 0);
  if ( v11 )
    ExFreePoolWithTag((PVOID)v11, 0);
  if ( v9 )
    IppDereferenceCompartment(v9);
  return (unsigned int)AllUnicastAddressesOnHost;
}
