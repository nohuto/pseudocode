/*
 * XREFs of ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800A1808
 * Callers:
 *     ?SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18003D5B4 (-SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x180299634 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 *     ?_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z @ 0x18029A038 (-_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z.c)
 *     _lambda_a540c699486e673623ea07a2f4f32bca_::operator() @ 0x180369EB4 (_lambda_a540c699486e673623ea07a2f4f32bca_--operator().c)
 *     ?s_ShouldDisableHotkeys@OOBEExperienceManager@@CA_NXZ @ 0x18036BB80 (-s_ShouldDisableHotkeys@OOBEExperienceManager@@CA_NXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall wil::details::RunFunctor(wil::details::IFunctor *functor, wil::details::IFunctorHost *host)
{
  void *retaddr; // [rsp+0h] [rbp+0h]

  if ( !wil::details::g_pfnRunFunctorWithExceptionFilter )
    return host->Run(host, functor);
  if ( wil::details::g_pfnRunFunctorWithExceptionFilter == wil::details::RunFunctorWithExceptionFilter )
    return wil::details::RunFunctorWithExceptionFilter(functor, host, retaddr);
  return wil::details::g_pfnRunFunctorWithExceptionFilter(functor, host, retaddr);
}
