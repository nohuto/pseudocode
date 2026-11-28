/*
 * XREFs of ?GetCurrentItem@CDesktopBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CD3A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDesktopBrowser::GetCurrentItem(CDesktopBrowser *this, const struct _GUID *a2, void **ppv)
{
  return SHGetKnownFolderItem(&FOLDERID_Desktop, KF_FLAG_DONT_VERIFY, 0LL, a2, ppv);
}
