/*
 * XREFs of ?ContinueSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z @ 0x180251580
 * Callers:
 *     <none>
 * Callees:
 *     ?FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x1802516A0 (-FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z.c)
 */

__int64 __fastcall AppBarInvoker::ContinueSwipe(AppBarInvoker *this, unsigned int __formal, tagPOINT ptCurrent)
{
  unsigned int v3; // r9d
  unsigned int v4; // r8d

  v3 = 0;
  v4 = abs32(this->refcount_ - ptCurrent.y);
  if ( LOBYTE(this->m_scheduler.ptr_) )
  {
    return v4 < 0xC;
  }
  else if ( v4 >= 0xC )
  {
    LOBYTE(this->m_scheduler.ptr_) = 1;
    return (unsigned int)AppBarInvoker::FireEvent((AppBarInvoker *)((char *)this - 16), Starting, EGIK_TOUCH);
  }
  return v3;
}
