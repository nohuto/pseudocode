/*
 * XREFs of ?Release@CCategoryDescription@@UEAAKXZ @ 0x1805075E0
 * Callers:
 *     CreateCategoryDescriptionWithLayoutPattern @ 0x1805076B8 (CreateCategoryDescriptionWithLayoutPattern.c)
 * Callees:
 *     ??_GCCategoryDescription@@AEAAPEAXI@Z @ 0x180507260 (--_GCCategoryDescription@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CCategoryDescription::Release(CCategoryDescription *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v1 && this )
    CCategoryDescription::`scalar deleting destructor'(this);
  return v1;
}
