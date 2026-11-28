/*
 * XREFs of ?Release@CFSDropTarget@@UEAAKXZ @ 0x180044D40
 * Callers:
 *     ?Release@CFSDropTarget@@WBA@EAAKXZ @ 0x1801BDB30 (-Release@CFSDropTarget@@WBA@EAAKXZ.c)
 *     ?Release@CFSDropTarget@@WBI@EAAKXZ @ 0x1801BDB40 (-Release@CFSDropTarget@@WBI@EAAKXZ.c)
 * Callees:
 *     ??_ECFSDropTarget@@EEAAPEAXI@Z @ 0x180044D70 (--_ECFSDropTarget@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CFSDropTarget::Release(CFSDropTarget *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CFSDropTarget::`vector deleting destructor'(this, 1u);
  return v1;
}
