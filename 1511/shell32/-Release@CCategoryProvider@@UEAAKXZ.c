/*
 * XREFs of ?Release@CCategoryProvider@@UEAAKXZ @ 0x18025B480
 * Callers:
 *     ?Release@CCategoryProvider@@W7EAAKXZ @ 0x1801763F0 (-Release@CCategoryProvider@@W7EAAKXZ.c)
 *     CCategoryProvider_CreateInstance @ 0x18025C9C0 (CCategoryProvider_CreateInstance.c)
 *     CCategoryProvider_CreateWithParams @ 0x18025CA64 (CCategoryProvider_CreateWithParams.c)
 * Callees:
 *     ??_GCCategoryProvider@@AEAAPEAXI@Z @ 0x180258A1C (--_GCCategoryProvider@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CCategoryProvider::Release(CCategoryProvider *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CCategoryProvider::`scalar deleting destructor'(this);
  return v1;
}
