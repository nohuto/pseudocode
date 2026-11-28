/*
 * XREFs of ?GetCurrentView@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D8470
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180058120 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CExplorerBrowser::GetCurrentView(CExplorerBrowser *this, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax
  CDefView *v4; // rcx
  HRESULT (__fastcall *v5)(CDefView *, const struct _GUID *, void **); // rax

  *a3 = 0LL;
  result = -2147467259;
  v4 = (CDefView *)*((_QWORD *)this + 33);
  if ( v4 )
  {
    v5 = **(HRESULT (__fastcall ***)(CDefView *, const struct _GUID *, void **))v4;
    if ( v5 == CDefView::QueryInterface )
      return CDefView::QueryInterface(v4, a2, a3);
    else
      return ((__int64 (__fastcall *)(CDefView *, const struct _GUID *))v5)(v4, a2);
  }
  return result;
}
