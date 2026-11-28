/*
 * XREFs of ??$_Resetp@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@AEAAXPEAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@@Z @ 0x1801A35C8
 * Callers:
 *     ?GetContextForView@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18000E2E0 (-GetContextForView@HostedApplicationExperienceManager@@AEAA-AV-$shared_ptr@UHostedApplicationAct.c)
 *     ?GetContextForId@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@K@Z @ 0x18000E404 (-GetContextForId@HostedApplicationExperienceManager@@AEAA-AV-$shared_ptr@UHostedApplicationActiv.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAAXPEAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@PEAV_Ref_count_base@2@@Z @ 0x18000F3D0 (-_Reset0@-$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@st.c)
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 */

void __fastcall std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Resetp<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
        std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *this,
        HostedApplicationExperienceManager::HostedApplicationActivationContext *_Px)
{
  std::_Ref_count_base *v3; // rax

  try
  {
    v3 = (std::_Ref_count_base *)operator new(0x18uLL);
    if ( v3 )
    {
      v3->_Uses = 1;
      v3->_Weaks = 1;
      v3->__vftable = (std::_Ref_count_base_vtbl *)std::_Ref_count<HostedApplicationExperienceManager::HostedApplicationActivationContext>::`vftable';
      v3[1].__vftable = 0LL;
    }
    std::_Ptr_base<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Reset0(
      (std::_Ptr_base<wil::srwlock> *)this,
      0LL,
      v3);
  }
  catch ( ... )
  {
    throw;
  }
}
