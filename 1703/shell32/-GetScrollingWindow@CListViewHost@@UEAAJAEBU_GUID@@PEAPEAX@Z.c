/*
 * XREFs of ?GetScrollingWindow@CListViewHost@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803AE2A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CListViewHost::GetScrollingWindow(CListViewHost *this, const struct _GUID *a2, void **a3)
{
  return QISearch((char *)this - 72, &stru_1804F79A0, a2, a3);
}
