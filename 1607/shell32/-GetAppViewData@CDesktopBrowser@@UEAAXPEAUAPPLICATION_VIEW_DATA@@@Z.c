/*
 * XREFs of ?GetAppViewData@CDesktopBrowser@@UEAAXPEAUAPPLICATION_VIEW_DATA@@@Z @ 0x1800CBB70
 * Callers:
 *     ?_GetAppViewData@@YAXPEAUIUnknown@@PEAUAPPLICATION_VIEW_DATA@@@Z @ 0x18002BCF4 (-_GetAppViewData@@YAXPEAUIUnknown@@PEAUAPPLICATION_VIEW_DATA@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDesktopBrowser::GetAppViewData(CDesktopBrowser *this, struct APPLICATION_VIEW_DATA *a2)
{
  *(_OWORD *)a2 = *((_OWORD *)this + 57);
  *((_QWORD *)a2 + 2) = *((_QWORD *)this + 116);
}
