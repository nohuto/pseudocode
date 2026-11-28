/*
 * XREFs of ?_SendMotionDetected@CMouseGestureProvider@@AEAAXMM@Z @ 0x1803FB0D4
 * Callers:
 *     ?_OnMouseDrag@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z @ 0x1803FAEA0 (-_OnMouseDrag@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMouseGestureProvider::_SendMotionDetected(CMouseGestureProvider *this, float a2, float a3)
{
  unsigned __int64 i; // rbx
  __int64 v5; // rcx

  for ( i = 0LL; i < *((_QWORD *)this + 7); ++i )
  {
    v5 = *(_QWORD *)(*((_QWORD *)this + 6) + 8 * i);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5);
  }
}
