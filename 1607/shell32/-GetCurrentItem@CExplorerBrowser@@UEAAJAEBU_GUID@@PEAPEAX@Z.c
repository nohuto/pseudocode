/*
 * XREFs of ?GetCurrentItem@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180141D90
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 */

HRESULT __fastcall CExplorerBrowser::GetCurrentItem(CExplorerBrowser *this, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax
  const ITEMIDLIST *v4; // rcx

  *a3 = 0LL;
  result = -2147467259;
  v4 = (const ITEMIDLIST *)*((_QWORD *)this + 36);
  if ( v4 )
    return SHCreateItemFromIDList(v4, a2, a3);
  return result;
}
