/*
 * XREFs of ?DragOver@CExeDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x180383470
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z @ 0x1803837A0 (-_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z.c)
 */

__int64 __fastcall CExeDropTarget::DragOver(CExeDropTarget *this, int a2, struct _POINTL a3, unsigned int *a4)
{
  *a4 = *((_DWORD *)this + 9);
  *((_DWORD *)this + 10) = a2;
  CExeDropTarget::_AddDescriptionToDataObject(this, *a4);
  return 0LL;
}
