/*
 * XREFs of ?Release@CCategoryArray@@UEAAKXZ @ 0x1802BABC0
 * Callers:
 *     ?CreateCategoryArray@@YAJHPEAV?$CDPA@UICategoryDescription@@V?$CTContainer_PolicyUnOwned@UICategoryDescription@@@@@@PEAPEAUICategoryDescriptionArray@@@Z @ 0x1802B7C54 (-CreateCategoryArray@@YAJHPEAV-$CDPA@UICategoryDescription@@V-$CTContainer_PolicyUnOwned@UICateg.c)
 * Callees:
 *     ??_GCCategoryArray@@AEAAPEAXI@Z @ 0x1802B75C8 (--_GCCategoryArray@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CCategoryArray::Release(CCategoryArray *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CCategoryArray::`scalar deleting destructor'(this);
  return v1;
}
