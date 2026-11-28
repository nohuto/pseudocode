/*
 * XREFs of ?DragOver@CFSDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x18044A370
 * Callers:
 *     <none>
 * Callees:
 *     ?_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z @ 0x180178CF0 (-_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z.c)
 *     ?_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z @ 0x180179C10 (-_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z.c)
 */

__int64 __fastcall CFSDropTarget::DragOver(CFSDropTarget *this, unsigned int a2, struct _POINTL a3, unsigned int *a4)
{
  unsigned int v6; // eax

  if ( *((_DWORD *)this + 10) == a2 && *a4 == *((_DWORD *)this + 15) )
  {
    *a4 = *((_DWORD *)this + 14);
  }
  else
  {
    *((_DWORD *)this + 15) = *a4;
    *((_DWORD *)this + 10) = a2;
    v6 = CFSDropTarget::_DetermineEffects((CFSDropTarget *)((char *)this - 16), a2, a4, 0LL);
    *((_DWORD *)this + 14) = v6;
    *a4 = v6;
  }
  if ( !*((_DWORD *)this + 31) )
    CFSDropTarget::_AddDescriptionToDataObject((CFSDropTarget *)((char *)this - 16), *a4);
  return 0LL;
}
