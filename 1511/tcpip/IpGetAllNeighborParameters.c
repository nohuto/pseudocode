/*
 * XREFs of IpGetAllNeighborParameters @ 0x1C0066920
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     IppFindSubInterfaceByLuid @ 0x1C006051C (IppFindSubInterfaceByLuid.c)
 *     IppFindCompartmentById @ 0x1C0061194 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C006124C (IppDereferenceCompartment.c)
 *     IppFillNeighborParameters @ 0x1C0064CE4 (IppFillNeighborParameters.c)
 *     IppFindNeighbor @ 0x1C00668B8 (IppFindNeighbor.c)
 *     IppDereferenceSubInterface @ 0x1C00669E0 (IppDereferenceSubInterface.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IppGetNextNeighbor @ 0x1C0157A3C (IppGetNextNeighbor.c)
 *     IppGetNextNeighborOnCompartment @ 0x1C0157AD0 (IppGetNextNeighborOnCompartment.c)
 */

__int64 __fastcall IpGetAllNeighborParameters(__int64 *a1)
{
  __int64 v1; // rax
  _LIST_ENTRY **v3; // rsi
  int v4; // ecx
  __int64 v5; // rdi
  unsigned __int16 v6; // r12
  _LIST_ENTRY **v7; // r14
  __int64 SubInterfaceByLuid; // rax
  void *v9; // r15
  void *v10; // rbp
  _LIST_ENTRY **NextNeighbor; // rdi
  _LIST_ENTRY *v12; // rcx
  int v14; // ecx
  volatile signed __int32 *CompartmentById; // rax
  __int64 v16; // r15
  int v17; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v18; // [rsp+58h] [rbp+10h] BYREF

  v1 = *a1;
  v3 = (_LIST_ENTRY **)a1[2];
  v4 = *((_DWORD *)a1 + 8);
  v5 = *(_QWORD *)(v1 + 32);
  v6 = *(_WORD *)(*(_QWORD *)(v5 + 16) + 6LL);
  if ( v4 )
  {
    v14 = v4 - 1;
    if ( v14 )
    {
      if ( v14 != 1 )
        return 3221225485LL;
    }
    else
    {
      memset(v3, 0, *((unsigned int *)a1 + 6));
    }
    NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v17, &v18);
    if ( v17 == -1 )
    {
      v10 = v3 + 2;
      v7 = v3 + 1;
      NextNeighbor = (_LIST_ENTRY **)IppGetNextNeighbor(v5, v3, v3 + 1, v3 + 2);
    }
    else
    {
      CompartmentById = IppFindCompartmentById(v5, v18);
      v16 = (__int64)CompartmentById;
      if ( !CompartmentById )
        return *((_DWORD *)a1 + 8) != 0 ? -2147483622 : -1073741275;
      v10 = v3 + 2;
      v7 = v3 + 1;
      NextNeighbor = (_LIST_ENTRY **)IppGetNextNeighborOnCompartment(CompartmentById, v3, v3 + 1, v3 + 2);
      IppDereferenceCompartment(v16);
    }
  }
  else
  {
    v7 = v3 + 1;
    SubInterfaceByLuid = IppFindSubInterfaceByLuid(v5, (__int64)v3, v3 + 1);
    v9 = (void *)SubInterfaceByLuid;
    if ( !SubInterfaceByLuid )
      return *((_DWORD *)a1 + 8) != 0 ? -2147483622 : -1073741275;
    v10 = v3 + 2;
    NextNeighbor = IppFindNeighbor(*(_QWORD *)(SubInterfaceByLuid + 8), (_LIST_ENTRY *)SubInterfaceByLuid, v3 + 2);
    IppDereferenceSubInterface(v9);
  }
  if ( !NextNeighbor )
    return *((_DWORD *)a1 + 8) != 0 ? -2147483622 : -1073741275;
  v12 = NextNeighbor[2];
  if ( *((_DWORD *)a1 + 8) )
  {
    *v3 = v12->Blink[1].Flink;
    *v7 = v12[1].Flink;
    memmove(v10, NextNeighbor + 26, v6);
  }
  IppFillNeighborParameters((__int64)NextNeighbor, a1[5], a1[7], a1[9]);
  IppDereferenceNeighbor((__int64)NextNeighbor);
  return 0LL;
}
