/*
 * XREFs of ?Release@CCategoryProvider@@UEAAKXZ @ 0x18020A840
 * Callers:
 *     ?Release@CCategoryProvider@@W7EAAKXZ @ 0x180114510 (-Release@CCategoryProvider@@W7EAAKXZ.c)
 *     CCategoryProvider_CreateInstance @ 0x18020BEA0 (CCategoryProvider_CreateInstance.c)
 *     CCategoryProvider_CreateWithParams @ 0x18020BF24 (CCategoryProvider_CreateWithParams.c)
 * Callees:
 *     ??_GCCategoryProvider@@AEAAPEAXI@Z @ 0x1802074FC (--_GCCategoryProvider@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CCategoryProvider::Release(CCategoryProvider *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CCategoryProvider::`scalar deleting destructor'(this);
  return v1;
}
