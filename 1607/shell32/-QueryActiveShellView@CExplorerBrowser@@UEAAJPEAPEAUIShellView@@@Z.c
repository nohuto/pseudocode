/*
 * XREFs of ?QueryActiveShellView@CExplorerBrowser@@UEAAJPEAPEAUIShellView@@@Z @ 0x180141DC0
 * Callers:
 *     ?TranslateAcceleratorIO@CExplorerBrowser@@UEAAJPEAUtagMSG@@@Z @ 0x18013F8D0 (-TranslateAcceleratorIO@CExplorerBrowser@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B99D0 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CExplorerBrowser::QueryActiveShellView(CExplorerBrowser *this, struct IShellView **a2)
{
  HRESULT result; // eax
  CDefView *v3; // rcx
  HRESULT (__fastcall *v4)(CDefView *, const struct _GUID *, void **); // rax

  *a2 = 0LL;
  result = -2147467259;
  v3 = (CDefView *)*((_QWORD *)this + 35);
  if ( v3 )
  {
    v4 = **(HRESULT (__fastcall ***)(CDefView *, const struct _GUID *, void **))v3;
    if ( v4 == CDefView::QueryInterface )
      return CDefView::QueryInterface(v3, &GUID_000214e3_0000_0000_c000_000000000046, (void **)a2);
    else
      return v4(v3, &GUID_000214e3_0000_0000_c000_000000000046, (void **)a2);
  }
  return result;
}
