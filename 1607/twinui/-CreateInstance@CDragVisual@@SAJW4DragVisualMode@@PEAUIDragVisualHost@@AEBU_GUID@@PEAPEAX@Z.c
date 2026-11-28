/*
 * XREFs of ?CreateInstance@CDragVisual@@SAJW4DragVisualMode@@PEAUIDragVisualHost@@AEBU_GUID@@PEAPEAX@Z @ 0x18055D130
 * Callers:
 *     ?InitDragVisual@WindowArrangementView@@AEAAJPEAUIUnknown@@PEAUtagRECT@@AEBUtagPOINT@@@Z @ 0x1805308EC (-InitDragVisual@WindowArrangementView@@AEAAJPEAUIUnknown@@PEAUtagRECT@@AEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0CDragVisual@@QEAA@PEAUIDragVisualHost@@@Z @ 0x18055CC08 (--0CDragVisual@@QEAA@PEAUIDragVisualHost@@@Z.c)
 *     ?_Initialize@CDragVisual@@AEAAJW4DragVisualMode@@@Z @ 0x18055F344 (-_Initialize@CDragVisual@@AEAAJW4DragVisualMode@@@Z.c)
 */

__int64 __fastcall CDragVisual::CreateInstance(unsigned int a1, struct IDragVisualHost *a2, __int64 a3, _QWORD *a4)
{
  CDragVisual *v7; // rbx
  CDragVisual *v8; // rax
  CDragVisual *v9; // rax
  int v10; // edi

  *a4 = 0LL;
  v7 = 0LL;
  v8 = (CDragVisual *)operator new(0x158uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 && (v9 = CDragVisual::CDragVisual(v8, a2), (v7 = v9) != 0LL) )
  {
    v10 = CDragVisual::_Initialize(v9, a1);
    if ( v10 >= 0 )
      v10 = (**(__int64 (__fastcall ***)(CDragVisual *, GUID *, _QWORD *))v7)(
              v7,
              &GUID_fddf6c78_7133_462a_9ca9_020619164eb1,
              a4);
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v7 )
    (*(void (__fastcall **)(CDragVisual *))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v10;
}
