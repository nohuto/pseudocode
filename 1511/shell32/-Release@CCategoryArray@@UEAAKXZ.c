/*
 * XREFs of ?Release@CCategoryArray@@UEAAKXZ @ 0x1805075B0
 * Callers:
 *     CreateCategoryArray @ 0x18050760C (CreateCategoryArray.c)
 * Callees:
 *     ??_GCCategoryArray@@AEAAPEAXI@Z @ 0x1805071DC (--_GCCategoryArray@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CCategoryArray::Release(CCategoryArray *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CCategoryArray::`scalar deleting destructor'(this);
  return v1;
}
