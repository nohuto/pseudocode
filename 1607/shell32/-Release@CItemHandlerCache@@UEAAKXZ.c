/*
 * XREFs of ?Release@CItemHandlerCache@@UEAAKXZ @ 0x1803DB270
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x1800C7AF4 (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     ??_GCItemHandlerCache@@AEAAPEAXI@Z @ 0x1803DA9DC (--_GCItemHandlerCache@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CItemHandlerCache::Release(CItemHandlerCache *this, __int64 a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
    CItemHandlerCache::`scalar deleting destructor'(this, a2);
  return v2;
}
