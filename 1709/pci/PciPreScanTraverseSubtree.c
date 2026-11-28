/*
 * XREFs of PciPreScanTraverseSubtree @ 0x1C0046030
 * Callers:
 *     PciPreScanSpreadExtraResourcesSubtree @ 0x1C000B768 (PciPreScanSpreadExtraResourcesSubtree.c)
 *     PciPreScanBus @ 0x1C00419D0 (PciPreScanBus.c)
 *     PciPreScanAssignBusNumbersSubtree @ 0x1C0053390 (PciPreScanAssignBusNumbersSubtree.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 */

void __fastcall PciPreScanTraverseSubtree(
        __int64 a1,
        void (__fastcall *a2)(__int64, __int64, __int64),
        __int64 a3,
        __int64 a4,
        char a5)
{
  char v5; // r14
  void (__fastcall *v7)(__int64, __int64, __int64); // r9
  __int64 v10; // rbp
  __int64 v11; // rdi
  int v12; // esi
  __int64 v13; // rax
  _QWORD **v14; // rbx
  __int64 *v15; // rcx
  _QWORD *v16; // rsi
  _QWORD *v17; // rcx

  v5 = a5;
  v7 = a2;
  *(_QWORD *)(a1 + 32) = 0LL;
  v10 = 0LL;
  v11 = a1;
  v12 = 1;
  while ( v12 == 1 )
  {
    if ( !v5 )
    {
      v7(v11, a4, a3);
      v7 = a2;
    }
LABEL_5:
    v13 = *(_QWORD *)(v11 + 16);
    v14 = (_QWORD **)(v11 + 16);
    if ( v13 == v11 + 16 )
    {
      v12 = 0;
    }
    else
    {
      v15 = *(__int64 **)(v11 + 32);
      if ( v15 )
        v13 = *v15;
      *(_QWORD *)(v11 + 32) = v13;
      if ( (_QWORD **)v13 == v14 )
      {
        if ( v5 )
        {
          v16 = *v14;
          if ( *v14 != v14 )
          {
            do
            {
              v17 = v16;
              v16 = (_QWORD *)*v16;
              ((void (__fastcall *)(_QWORD *, __int64, __int64, void (__fastcall *)(__int64, __int64, __int64)))a2)(
                v17,
                a4,
                a3,
                v7);
            }
            while ( v16 != v14 );
            v5 = a5;
            v7 = a2;
          }
        }
        v12 = 0;
      }
      else
      {
        v10 = v11;
        *(_QWORD *)(v13 + 32) = 0LL;
        v11 = v13;
      }
    }
  }
  *(_QWORD *)(v11 + 32) = 0LL;
  if ( v11 != a1 )
  {
    v11 = v10;
    v12 = 1;
    v10 = *(_QWORD *)(v10 + 40);
    goto LABEL_5;
  }
  if ( v5 )
    v7(v11, a4, a3);
}
