/*
 * XREFs of ??0AutoDefer@DirectUI@@QEAA@PEAVElement@1@@Z @ 0x18025BC2C
 * Callers:
 *     ?OnPropertyChanged@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@7@1@Z @ 0x180122030 (-OnPropertyChanged@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@DirectUI.c)
 * Callees:
 *     <none>
 */

DirectUI::AutoDefer *__fastcall DirectUI::AutoDefer::AutoDefer(DirectUI::AutoDefer *this, struct DirectUI::Element *a2)
{
  *(_QWORD *)this = a2;
  *((_DWORD *)this + 2) = 0;
  DirectUI::Element::StartDefer(a2, (unsigned int *)this + 2);
  return this;
}
