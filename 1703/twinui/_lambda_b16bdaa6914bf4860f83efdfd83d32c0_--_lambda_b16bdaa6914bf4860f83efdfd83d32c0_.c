/*
 * XREFs of _lambda_b16bdaa6914bf4860f83efdfd83d32c0_::_lambda_b16bdaa6914bf4860f83efdfd83d32c0_ @ 0x1803003EC
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x18030BDD4 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18018D1C0 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x1803007D4 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Reset@?$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@IEAAXAEBV12@@Z @ 0x18030BB08 (-_Reset@-$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_b16bdaa6914bf4860f83efdfd83d32c0_::_lambda_b16bdaa6914bf4860f83efdfd83d32c0_(
        const Microsoft::WRL::ComPtr<ModalWindowExperienceManager> *<_this>,
        const std::shared_ptr<ViewInfoAuto> *<viewInfo>,
        const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *<experienceActivationCall>,
        const std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *a4)
{
  const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *v5; // r11
  ViewInfoAuto *Ptr; // r10
  signed __int64 v8; // rax
  signed __int64 v9; // rtt

  v5 = <experienceActivationCall>;
  Ptr = <viewInfo>->_Ptr;
  <_this>->ptr_ = (ModalWindowExperienceManager *)<viewInfo>->_Ptr;
  if ( Ptr )
  {
    v8 = *(_QWORD *)&Ptr[1].viewReady;
    while ( v8 >= 0 )
    {
      if ( (_DWORD)v8 != 0x7FFFFFFF )
      {
        v9 = v8;
        v8 = _InterlockedCompareExchange64((volatile signed __int64 *)&Ptr[1].viewReady, v8 + 1, v8);
        if ( v9 != v8 )
          continue;
      }
      goto LABEL_8;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v8 + 16));
  }
LABEL_8:
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    (std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&<_this>[1],
    v5);
  <_this>[6].ptr_ = 0LL;
  std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Reset(
    (std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)&<_this>[3],
    a4);
}
