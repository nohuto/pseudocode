/*
 * XREFs of ?CreateInstance@CDragVisual@@SAJW4DragVisualMode@@PEAUIDragVisualHost@@AEBU_GUID@@PEAPEAX@Z @ 0x180491664
 * Callers:
 *     ?InitDragVisual@WindowArrangementView@@AEAAJPEAUIUnknown@@PEAUtagRECT@@AEBUtagPOINT@@1@Z @ 0x180468140 (-InitDragVisual@WindowArrangementView@@AEAAJPEAUIUnknown@@PEAUtagRECT@@AEBUtagPOINT@@1@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CDragVisual@@QEAA@PEAUIDragVisualHost@@@Z @ 0x180491184 (--0CDragVisual@@QEAA@PEAUIDragVisualHost@@@Z.c)
 *     ?_Initialize@CDragVisual@@AEAAJW4DragVisualMode@@@Z @ 0x1804936D8 (-_Initialize@CDragVisual@@AEAAJW4DragVisualMode@@@Z.c)
 */

__int64 __fastcall CDragVisual::CreateInstance(
        DragVisualMode mode,
        IDragVisualHost *pHost,
        const _GUID *ppv,
        void **a4)
{
  CDragVisual *v7; // rbx
  CDragVisual *v8; // rax
  CDragVisual *v9; // rax
  int v10; // edi

  *a4 = 0LL;
  v7 = 0LL;
  v8 = (CDragVisual *)operator new(0x158uLL, &std::nothrow);
  if ( v8 && (CDragVisual::CDragVisual(v8, pHost), (v7 = v9) != 0LL) )
  {
    v10 = CDragVisual::_Initialize(v9, mode);
    if ( v10 >= 0 )
      v10 = v7->QueryInterface(v7, &GUID_fddf6c78_7133_462a_9ca9_020619164eb1, a4);
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v7 )
    v7->Release(v7);
  return (unsigned int)v10;
}
