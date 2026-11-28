/*
 * XREFs of ?GetBandDependencyArray@CBandWorkArea@@UEAAJPEAPEAUIBandIDArray@@@Z @ 0x18005A0A0
 * Callers:
 *     ?UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z @ 0x1800587D4 (-UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBandWorkArea::GetBandDependencyArray(CBandWorkArea *this, IBandIDArray **ppBands)
{
  return CBandIDArray::s_CreateInstance(*(_DSA *const *)&this->gap18, ppBands);
}
