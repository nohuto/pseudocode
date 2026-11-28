/*
 * XREFs of ?AddItemByTogglingSelection@CAppInstanceView@@UEAAJPEBGPEAUIBindCtx@@@Z @ 0x18037D560
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsVisible@CAppInstanceView@@AEAA_NXZ @ 0x180387AC8 (-_IsVisible@CAppInstanceView@@AEAA_NXZ.c)
 *     ?_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z @ 0x180388058 (-_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z.c)
 */

HRESULT __fastcall CAppInstanceView::AddItemByTogglingSelection(
        CAppInstanceView *this,
        const wchar_t *pszItemId,
        IBindCtx *pbcItemContext)
{
  CAppInstanceView *v3; // rbx

  v3 = (CAppInstanceView *)((char *)this - 72);
  if ( CAppInstanceView::_IsVisible((CAppInstanceView *)((char *)this - 72)) )
    return CAppInstanceView::_OnItemActivated(v3, pszItemId, pbcItemContext, TVR_SELECT);
  else
    return -2147024891;
}
