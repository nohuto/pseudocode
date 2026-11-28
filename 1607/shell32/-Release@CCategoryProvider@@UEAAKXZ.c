/*
 * XREFs of ?Release@CCategoryProvider@@UEAAKXZ @ 0x18015D4F0
 * Callers:
 *     CCategoryProvider_CreateWithParams @ 0x18015D754 (CCategoryProvider_CreateWithParams.c)
 *     ?Release@CCategoryProvider@@W7EAAKXZ @ 0x1801B40B0 (-Release@CCategoryProvider@@W7EAAKXZ.c)
 *     CCategoryProvider_CreateInstance @ 0x1802BC490 (CCategoryProvider_CreateInstance.c)
 * Callees:
 *     ??_GCCategoryProvider@@AEAAPEAXI@Z @ 0x18015D574 (--_GCCategoryProvider@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CCategoryProvider::Release(CCategoryProvider *this, unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
    CCategoryProvider::`scalar deleting destructor'(this, a2);
  return v2;
}
