/*
 * XREFs of ?GetBandDependencyArray@CBandWorkArea@@UEAAJPEAPEAUIBandIDArray@@@Z @ 0x1800E54E0
 * Callers:
 *     ?UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z @ 0x1800E0F30 (-UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBandWorkArea::GetBandDependencyArray(HDSA *this, struct IBandIDArray **a2)
{
  return CBandIDArray::s_CreateInstance(this[3], a2);
}
