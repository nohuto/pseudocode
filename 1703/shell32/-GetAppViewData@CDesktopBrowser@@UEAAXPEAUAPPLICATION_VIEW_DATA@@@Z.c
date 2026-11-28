/*
 * XREFs of ?GetAppViewData@CDesktopBrowser@@UEAAXPEAUAPPLICATION_VIEW_DATA@@@Z @ 0x1800D6390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDesktopBrowser::GetAppViewData(CDesktopBrowser *this, struct APPLICATION_VIEW_DATA *a2)
{
  *(_OWORD *)a2 = *(_OWORD *)((char *)this + 648);
  *((_OWORD *)a2 + 1) = *(_OWORD *)((char *)this + 664);
  *((_DWORD *)a2 + 8) = *((_DWORD *)this + 170);
}
