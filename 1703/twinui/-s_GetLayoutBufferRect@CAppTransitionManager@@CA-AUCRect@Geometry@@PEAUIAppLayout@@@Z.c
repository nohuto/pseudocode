/*
 * XREFs of ?s_GetLayoutBufferRect@CAppTransitionManager@@CA?AUCRect@Geometry@@PEAUIAppLayout@@@Z @ 0x1801B3384
 * Callers:
 *     ?_TagBuffer@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x1801B2C4C (-_TagBuffer@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Geometry::CRect *__fastcall CAppTransitionManager::s_GetLayoutBufferRect(Geometry::CRect *result, IAppLayout *pLayout)
{
  Microsoft::WRL::ComPtr<IAppLayoutItemEnum> spEnum; // [rsp+20h] [rbp-19h] BYREF
  tagRECT rcLayout; // [rsp+28h] [rbp-11h]
  APP_LAYOUT_ENUM_ITEM aleItem; // [rsp+40h] [rbp+7h] BYREF

  result->left = 0;
  result->top = 0;
  result->right = 0;
  result->bottom = 0;
  spEnum.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEnum);
  if ( pLayout->GetItemEnum(pLayout, (IAppLayoutItemEnum **)&spEnum) >= 0
    && spEnum.ptr_->GetNextItem(spEnum.ptr_, ALIT_BUFFER, &aleItem) >= 0 )
  {
    rcLayout = aleItem.rcLayout;
    *result = (Geometry::CRect)aleItem.rcLayout;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEnum);
  return result;
}
