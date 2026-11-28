/*
 * XREFs of ?_SendMotionDetected@CMouseGestureProvider@@AEAAXMM@Z @ 0x1802EDA88
 * Callers:
 *     ?_OnMouseDrag@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z @ 0x1802ED860 (-_OnMouseDrag@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMouseGestureProvider::_SendMotionDetected(CMouseGestureProvider *this, float x, float y)
{
  unsigned __int64 i; // rbx
  IGestureClient *v5; // rcx

  for ( i = 0LL; i < this->_rgClients._celem; ++i )
  {
    v5 = this->_rgClients._parray[i];
    ((void (__fastcall *)(IGestureClient *))v5->MotionDetected)(v5);
  }
}
