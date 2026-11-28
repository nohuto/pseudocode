/*
 * XREFs of IppGetForwardInjectionParameters @ 0x1C0165568
 * Callers:
 *     IppInspectInjectForward @ 0x1C0165800 (IppInspectInjectForward.c)
 * Callees:
 *     IppFindInterfaceByIndex @ 0x1C004B5E4 (IppFindInterfaceByIndex.c)
 *     IppFindCompartmentById @ 0x1C004B680 (IppFindCompartmentById.c)
 *     IppGetScopeId @ 0x1C008B3B0 (IppGetScopeId.c)
 *     IppRouteToDestination @ 0x1C00BB4A8 (IppRouteToDestination.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     IppGetNeighborFromPath @ 0x1C0162004 (IppGetNeighborFromPath.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C0164B20 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppFindAnySubInterfaceOnInterface @ 0x1C0164F50 (IppFindAnySubInterfaceOnInterface.c)
 */

__int64 __fastcall IppGetForwardInjectionParameters(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        char a5,
        _QWORD *a6,
        _QWORD *a7,
        _QWORD *a8,
        _QWORD *a9)
{
  int v9; // ebx
  KIRQL v10; // r13
  char *v15; // rdi
  __int64 v16; // rcx
  char *v17; // rdx
  __int64 v18; // rsi
  __int64 v19; // rcx
  IN6_ADDR *v20; // rsi
  volatile signed __int32 *CompartmentById; // rax
  volatile signed __int32 *InterfaceByIndex; // rax
  __int64 AnySubInterfaceOnInterface; // rax
  unsigned int *v24; // rbx
  unsigned int ScopeId; // eax
  __int64 NeighborFromPath; // rax
  __int64 Priority; // [rsp+28h] [rbp-40h]
  __int64 v29; // [rsp+30h] [rbp-38h]
  __int64 v30; // [rsp+38h] [rbp-30h]

  v9 = 0;
  v10 = 0;
  if ( !a5 )
    v10 = KfRaiseIrql(2u);
  v15 = (char *)ForwardInjectionPerProcessorState + 112 * HIDWORD(KeGetPcr()[1].LockArray);
  if ( (int *)a1 == &Ipv4Global )
  {
    if ( *(_DWORD *)(a2 + 24) < 0x14u )
    {
LABEL_5:
      v9 = -1073741789;
      goto LABEL_30;
    }
    v16 = *(_QWORD *)(a2 + 8);
    if ( (*(_BYTE *)(v16 + 10) & 5) != 0 )
      v17 = *(char **)(v16 + 24);
    else
      v17 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v16, 0, MmCached, 0LL, 0, 0x40000000u);
    v18 = *(unsigned int *)(a2 + 16) + 16LL;
  }
  else
  {
    if ( *(_DWORD *)(a2 + 24) < 0x28u )
      goto LABEL_5;
    v19 = *(_QWORD *)(a2 + 8);
    if ( (*(_BYTE *)(v19 + 10) & 5) != 0 )
      v17 = *(char **)(v19 + 24);
    else
      v17 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v19, 0, MmCached, 0LL, 0, 0x40000000u);
    v18 = *(unsigned int *)(a2 + 16) + 24LL;
  }
  v20 = (IN6_ADDR *)&v17[v18];
  if ( *v15
    && *((_QWORD *)v15 + 1) == a1
    && *((_DWORD *)v15 + 4) == a3
    && *((_DWORD *)v15 + 5) == a4
    && !memcmp(v15 + 24, v20, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL)) )
  {
    goto LABEL_28;
  }
  IppClearForwardInjectionParametersAtDpc();
  *v15 = 1;
  *((_QWORD *)v15 + 1) = a1;
  *((_DWORD *)v15 + 4) = a3;
  *((_DWORD *)v15 + 5) = a4;
  memmove(v15 + 24, v20, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
  CompartmentById = IppFindCompartmentById(a1, a3);
  *((_QWORD *)v15 + 5) = CompartmentById;
  if ( !CompartmentById )
  {
    v9 = -1073741275;
    goto LABEL_30;
  }
  InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a4);
  *((_QWORD *)v15 + 6) = InterfaceByIndex;
  if ( !InterfaceByIndex )
    goto LABEL_23;
  AnySubInterfaceOnInterface = IppFindAnySubInterfaceOnInterface((__int64)InterfaceByIndex);
  *((_QWORD *)v15 + 7) = AnySubInterfaceOnInterface;
  if ( !AnySubInterfaceOnInterface )
  {
    v9 = -1073741252;
    goto LABEL_30;
  }
  v24 = (unsigned int *)*((_QWORD *)v15 + 6);
  ScopeId = IppGetScopeId(v24, (__int64)v20);
  v9 = IppRouteToDestination(
         *((_QWORD *)v15 + 5),
         v20,
         ScopeId,
         (__int64)v24,
         0LL,
         Priority,
         v29,
         v30,
         (_RTL_DYNAMIC_HASH_TABLE *)(v15 + 64));
  if ( v9 >= 0 )
  {
    NeighborFromPath = IppGetNeighborFromPath(*((_QWORD *)v15 + 8));
    *((_QWORD *)v15 + 9) = NeighborFromPath;
    if ( !NeighborFromPath )
    {
LABEL_23:
      v9 = -1073741811;
      goto LABEL_30;
    }
LABEL_28:
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v15 + 5) + 32LL));
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v15 + 6) + 144LL));
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v15 + 7) + 4LL));
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v15 + 9) + 4LL));
    *a6 = *((_QWORD *)v15 + 5);
    *a7 = *((_QWORD *)v15 + 6);
    *a8 = *((_QWORD *)v15 + 7);
    *a9 = *((_QWORD *)v15 + 9);
    if ( a5 )
      return (unsigned int)v9;
  }
LABEL_30:
  IppClearForwardInjectionParametersAtDpc();
  if ( !a5 )
    KeLowerIrql(v10);
  return (unsigned int)v9;
}
