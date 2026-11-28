/*
 * XREFs of ?Release@CFSDropTarget@@UEAAKXZ @ 0x18002A220
 * Callers:
 *     ?Release@CFSDropTarget@@WBA@EAAKXZ @ 0x18011BFA0 (-Release@CFSDropTarget@@WBA@EAAKXZ.c)
 *     ?Release@CFSDropTarget@@WBI@EAAKXZ @ 0x18011BFB0 (-Release@CFSDropTarget@@WBI@EAAKXZ.c)
 * Callees:
 *     ??_ECFSDropTarget@@EEAAPEAXI@Z @ 0x18002A160 (--_ECFSDropTarget@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CFSDropTarget::Release(CFSDropTarget *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CFSDropTarget::`vector deleting destructor'(this, 1);
  return v1;
}
