/*
 * XREFs of IppUninitializeProxyNeighborSet @ 0x1C017E124
 * Callers:
 *     IppCreateInterface @ 0x1C00165FC (IppCreateInterface.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C01664E0 (IppCleanupInterfaceWorkerRoutine.c)
 * Callees:
 *     <none>
 */

void __fastcall IppUninitializeProxyNeighborSet(_QWORD **a1)
{
  _QWORD *v1; // rbx
  _QWORD *v3; // rcx
  __int64 v4; // rax
  _QWORD *v5; // rdx

  v1 = *a1;
  while ( v1 != a1 )
  {
    v3 = v1;
    v1 = (_QWORD *)*v1;
    v4 = *v3;
    if ( *(_QWORD **)(*v3 + 8LL) != v3 || (v5 = (_QWORD *)v3[1], (_QWORD *)*v5 != v3) )
      __fastfail(3u);
    *v5 = v4;
    *(_QWORD *)(v4 + 8) = v5;
    ExFreePoolWithTag(v3, 0);
  }
}
