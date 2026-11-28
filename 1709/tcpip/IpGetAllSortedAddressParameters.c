/*
 * XREFs of IpGetAllSortedAddressParameters @ 0x1C001C990
 * Callers:
 *     <none>
 * Callees:
 *     IppFindCompartmentById @ 0x1C001AD9C (IppFindCompartmentById.c)
 *     IppFindCompartmentByIdUnderLock @ 0x1C001DFC8 (IppFindCompartmentByIdUnderLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C001F2CC (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceCompartment @ 0x1C001F390 (IppDereferenceCompartment.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C002B2B4 (IppCreateSortedAddressPairsEx.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall IpGetAllSortedAddressParameters(__int64 a1)
{
  int *v1; // rsi
  void *v2; // rbp
  volatile signed __int32 *CompartmentById; // rax
  volatile signed __int32 *v4; // rdi
  __int64 v5; // r15
  unsigned int ThreadObjectCompartmentId; // r14d
  KIRQL v7; // bl
  __int64 CompartmentByIdUnderLock; // rax
  __int64 v9; // r14
  unsigned int SortedAddressPairs; // ebx
  __int64 v12; // rcx
  __int64 v13; // [rsp+40h] [rbp-38h] BYREF
  __int128 v14; // [rsp+48h] [rbp-30h]

  v1 = *(int **)(a1 + 16);
  v2 = *(void **)(a1 + 56);
  if ( !(_BYTE)Ipv6Global )
    return 3221225659LL;
  if ( *(_DWORD *)(a1 + 32) || !v2 )
    return 3221225485LL;
  CompartmentById = IppFindCompartmentById((__int64)&Ipv6Global, *v1);
  v4 = CompartmentById;
  if ( !CompartmentById )
    return 3221226021LL;
  if ( !*v1 )
    goto LABEL_11;
  v5 = *((_QWORD *)CompartmentById + 5);
  v13 = 0LL;
  v14 = 0uLL;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v13, (char *)&v13 + 4);
  ThreadObjectCompartmentId = HIDWORD(v13);
  if ( !HIDWORD(v13) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v7 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(v5 + 17736));
  CompartmentByIdUnderLock = IppFindCompartmentByIdUnderLock(v5 + 17720, ThreadObjectCompartmentId);
  _InterlockedDecrement((volatile signed __int32 *)(v5 + 17744));
  v9 = CompartmentByIdUnderLock;
  KeLowerIrql(v7);
  if ( v9 )
  {
    v14 = *(_OWORD *)(v9 + 4);
    IppDereferenceCompartment((PVOID)v9);
  }
  if ( HIDWORD(v13) == *v4 )
    goto LABEL_11;
  v12 = v14 - *(_QWORD *)(v4 + 1);
  if ( (_QWORD)v14 == *(_QWORD *)(v4 + 1) )
    v12 = *((_QWORD *)&v14 + 1) - *(_QWORD *)(v4 + 3);
  if ( !v12 || v13 == 0x1FFFFFFFFLL )
  {
LABEL_11:
    memset(v2, 0, 0x4658uLL);
    SortedAddressPairs = IppCreateSortedAddressPairsEx(
                           (_DWORD)v4,
                           v1[3502],
                           (_DWORD)v2,
                           (int)v2 + 14000,
                           (__int64)(v1 + 1),
                           v1[3501],
                           (__int64)v2 + 14004,
                           (__int64)v2 + 18004);
  }
  else
  {
    SortedAddressPairs = -1073741275;
  }
  IppDereferenceCompartment((PVOID)v4);
  return SortedAddressPairs;
}
