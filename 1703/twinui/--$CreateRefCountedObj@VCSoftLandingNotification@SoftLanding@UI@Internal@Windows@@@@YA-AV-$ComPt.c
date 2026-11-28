/*
 * XREFs of ??$CreateRefCountedObj@VCSoftLandingNotification@SoftLanding@UI@Internal@Windows@@@@YA?AV?$ComPtr@V?$CRefCountedObject@VCSoftLandingNotification@SoftLanding@UI@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x18043D324
 * Callers:
 *     ?_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x180441D34 (-_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::WRL::ComPtr<IAppLayoutItem> *__fastcall CreateRefCountedObj<Windows::Internal::UI::SoftLanding::CSoftLandingNotification>(
        Microsoft::WRL::ComPtr<IAppLayoutItem> *result)
{
  CRefCountedObject<Windows::Internal::UI::SoftLanding::CSoftLandingNotification> *v2; // rax

  v2 = (CRefCountedObject<Windows::Internal::UI::SoftLanding::CSoftLandingNotification> *)operator new(
                                                                                            0x48uLL,
                                                                                            &std::nothrow);
  if ( v2 )
  {
    v2->Title = 0LL;
    v2->Content = 0LL;
    v2->ImageUri = 0LL;
    v2->ImageAltText = 0LL;
    v2->ActivateUri = 0LL;
    v2->EventTrackingUri = 0LL;
    v2->__vftable = (CRefCountedObject<Windows::Internal::UI::SoftLanding::CSoftLandingNotification>_vtbl *)CRefCountedObject<Windows::Internal::UI::SoftLanding::CSoftLandingNotification>::`vftable';
    v2->_cRef = 0;
  }
  else
  {
    v2 = 0LL;
  }
  result->ptr_ = (IAppLayoutItem *)v2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(result);
  return result;
}
