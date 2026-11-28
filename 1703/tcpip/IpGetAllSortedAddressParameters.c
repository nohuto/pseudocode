/*
 * XREFs of IpGetAllSortedAddressParameters @ 0x1C0078510
 * Callers:
 *     <none>
 * Callees:
 *     IppGetThreadCompartmentInfo @ 0x1C003E68C (IppGetThreadCompartmentInfo.c)
 *     IppDereferenceCompartment @ 0x1C0049308 (IppDereferenceCompartment.c)
 *     IppFindCompartmentById @ 0x1C004B680 (IppFindCompartmentById.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C0051450 (IppCreateSortedAddressPairsEx.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall IpGetAllSortedAddressParameters(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int *v2; // rsi
  volatile signed __int32 *CompartmentById; // rax
  volatile signed __int32 *v4; // rbx
  unsigned int SortedAddressPairs; // edi
  __int64 v7; // rcx
  int v8; // [rsp+40h] [rbp-28h] BYREF
  int v9; // [rsp+44h] [rbp-24h]
  __int64 v10; // [rsp+48h] [rbp-20h]
  __int64 v11; // [rsp+50h] [rbp-18h]

  v1 = *(_QWORD *)(a1 + 16);
  v2 = *(unsigned int **)(a1 + 56);
  if ( !(_BYTE)Ipv6Global )
    return 3221225659LL;
  if ( *(_DWORD *)(a1 + 32) || !v2 )
    return 3221225485LL;
  CompartmentById = IppFindCompartmentById((__int64)&Ipv6Global, *(_DWORD *)v1);
  v4 = CompartmentById;
  if ( !CompartmentById )
    return 3221226021LL;
  if ( !*(_DWORD *)v1 )
    goto LABEL_7;
  IppGetThreadCompartmentInfo(*((_QWORD *)CompartmentById + 5), (__int64)&v8);
  if ( v9 == *v4 )
    goto LABEL_7;
  v7 = v10 - *(_QWORD *)(v4 + 1);
  if ( v10 == *(_QWORD *)(v4 + 1) )
    v7 = v11 - *(_QWORD *)(v4 + 3);
  if ( !v7 || v8 == -1 && v9 == 1 )
  {
LABEL_7:
    memset(v2, 0, 0x4E28uLL);
    SortedAddressPairs = IppCreateSortedAddressPairsEx(
                           (int *)v4,
                           *(_DWORD *)(v1 + 14008),
                           (__int64)v2,
                           v2 + 3500,
                           v1 + 4,
                           *(_DWORD *)(v1 + 14004),
                           (__int64)(v2 + 3501),
                           v2 + 5001);
  }
  else
  {
    SortedAddressPairs = -1073741275;
  }
  IppDereferenceCompartment((PVOID)v4);
  return SortedAddressPairs;
}
