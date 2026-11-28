/*
 * XREFs of ?GetAppViewData@CDesktopBrowser@@UEAAXPEAUAPPLICATION_VIEW_DATA@@@Z @ 0x180078420
 * Callers:
 *     ?_GetAppViewData@@YAXPEAUIUnknown@@PEAUAPPLICATION_VIEW_DATA@@@Z @ 0x180097B20 (-_GetAppViewData@@YAXPEAUIUnknown@@PEAUAPPLICATION_VIEW_DATA@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDesktopBrowser::GetAppViewData(CDesktopBrowser *this, struct APPLICATION_VIEW_DATA *a2)
{
  *(_OWORD *)a2 = *(_OWORD *)((char *)this + 908);
  *((_QWORD *)a2 + 2) = *(_QWORD *)((char *)this + 924);
}
