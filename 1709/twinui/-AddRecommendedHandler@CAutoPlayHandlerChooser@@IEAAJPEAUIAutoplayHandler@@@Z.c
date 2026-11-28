/*
 * XREFs of ?AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z @ 0x1801B9C38
 * Callers:
 *     ?TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ @ 0x1801BBDE0 (-TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ.c)
 *     ?_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z @ 0x1801C4294 (-_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IEAAXXZ @ 0x1801BC4D4 (-TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IEAAXXZ.c)
 *     SHFormatResMessageArgAlloc @ 0x180480BD4 (SHFormatResMessageArgAlloc.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::AddRecommendedHandler(
        CAutoPlayHandlerChooser *this,
        IAutoplayHandler *pRecommendedHandler)
{
  int v4; // ebx
  wchar_t *pszRecommendedLabel; // [rsp+50h] [rbp+18h] BYREF

  v4 = SHFormatResMessageArgAlloc((HINSTANCE__ *)&LInf, 9913, &pszRecommendedLabel);
  if ( v4 >= 0 )
  {
    v4 = this->AddHandlerToNewGroup(this, pRecommendedHandler, pszRecommendedLabel, GROUPID_RECOMMENDED);
    if ( v4 >= 0 )
    {
      this->AppendID(this, g_rgScenarioElements[5], 0);
      CAutoPlayHandlerChooser::TryUpdateManufacturerHeader(this);
      this->ShowOtherChoicesHeader(this);
    }
    CoTaskMemFree(pszRecommendedLabel);
  }
  return (unsigned int)v4;
}
