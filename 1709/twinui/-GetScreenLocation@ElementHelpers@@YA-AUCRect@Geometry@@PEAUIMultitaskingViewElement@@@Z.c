/*
 * XREFs of ?GetScreenLocation@ElementHelpers@@YA?AUCRect@Geometry@@PEAUIMultitaskingViewElement@@@Z @ 0x1803006BC
 * Callers:
 *     ?GetScreenLocation@ContextMenuArgs@@QEBA?AUCPoint@Geometry@@PEAUIMultitaskingViewElement@@@Z @ 0x180311AC0 (-GetScreenLocation@ContextMenuArgs@@QEBA-AUCPoint@Geometry@@PEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3AC8 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?MapElementRectToAncestor@ElementHelpers@@YA?AUCRect@Geometry@@PEAUIMultitaskingViewElement@@0U23@@Z @ 0x1803007AC (-MapElementRectToAncestor@ElementHelpers@@YA-AUCRect@Geometry@@PEAUIMultitaskingViewElement@@0U2.c)
 */

Geometry::CRect *__fastcall ElementHelpers::GetScreenLocation(
        Geometry::CRect *result,
        IMultitaskingViewElement *pElement)
{
  HWND v4; // rsi
  Geometry::CRect v5; // xmm6
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *v6; // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> v8; // [rsp+20h] [rbp-68h] BYREF
  Geometry::CRect v9; // [rsp+30h] [rbp-58h] BYREF
  Geometry::CRect loc; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v11[16]; // [rsp+50h] [rbp-38h] BYREF

  v4 = pElement->GetRootWindow(pElement);
  if ( v4 )
  {
    v5 = *pElement->GetPosition(pElement, v11);
    v6 = pElement->GetParent(pElement, &v8);
    v9 = v5;
    ElementHelpers::MapElementRectToAncestor(&loc, v6->ptr_, 0LL, &v9);
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v8);
    MapWindowPoints(v4, 0LL, (LPPOINT)&loc, 2u);
    *result = loc;
  }
  else
  {
    *(_QWORD *)&result->left = 0LL;
    *(_QWORD *)&result->right = 0LL;
  }
  return result;
}
