/*
 * XREFs of ?_Reset0@?$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAAXPEAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@PEAV_Ref_count_base@2@@Z @ 0x18000F3D0
 * Callers:
 *     _lambda_ccd58a5af3934af6274dee5937c4f598_::_lambda_ccd58a5af3934af6274dee5937c4f598_ @ 0x18000F514 (_lambda_ccd58a5af3934af6274dee5937c4f598_--_lambda_ccd58a5af3934af6274dee5937c4f598_.c)
 *     ??$make_shared@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@V12@@std@@YA?AV?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1800100D4 (--$make_shared@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr.c)
 *     ??$make_shared@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@YA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@0@XZ @ 0x1800121E4 (--$make_shared@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@YA-.c)
 *     ??$make_shared@VMenuSection@@AEAPEAUHWND__@@@std@@YA?AV?$shared_ptr@VMenuSection@@@0@AEAPEAUHWND__@@@Z @ 0x18001F63C (--$make_shared@VMenuSection@@AEAPEAUHWND__@@@std@@YA-AV-$shared_ptr@VMenuSection@@@0@AEAPEAUHWND.c)
 *     ??$make_shared@VMenuSection@@@std@@YA?AV?$shared_ptr@VMenuSection@@@0@XZ @ 0x18001FDD8 (--$make_shared@VMenuSection@@@std@@YA-AV-$shared_ptr@VMenuSection@@@0@XZ.c)
 *     ??$make_shared@VInputGlobalToolHandler@@@std@@YA?AV?$shared_ptr@VInputGlobalToolHandler@@@0@XZ @ 0x18005108C (--$make_shared@VInputGlobalToolHandler@@@std@@YA-AV-$shared_ptr@VInputGlobalToolHandler@@@0@XZ.c)
 *     ??$make_shared@Vsrwlock@wil@@@std@@YA?AV?$shared_ptr@Vsrwlock@wil@@@0@XZ @ 0x1800515C0 (--$make_shared@Vsrwlock@wil@@@std@@YA-AV-$shared_ptr@Vsrwlock@wil@@@0@XZ.c)
 *     ??0?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@QEAA@AEBV01@@Z @ 0x1800516B4 (--0-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetLock@CGlobalRudeWindowManager@@UEAA?AV?$shared_ptr@Vsrwlock@wil@@@std@@XZ @ 0x18005B290 (-GetLock@CGlobalRudeWindowManager@@UEAA-AV-$shared_ptr@Vsrwlock@wil@@@std@@XZ.c)
 *     ??$_Resetp@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@AEAAXPEAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@@Z @ 0x1801A35C8 (--$_Resetp@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@-$shared_ptr.c)
 *     _lambda_110f9d3f191f1198bff3cdfb653b8abe_::_lambda_110f9d3f191f1198bff3cdfb653b8abe__0 @ 0x180300118 (_lambda_110f9d3f191f1198bff3cdfb653b8abe_--_lambda_110f9d3f191f1198bff3cdfb653b8abe__0.c)
 *     _lambda_110f9d3f191f1198bff3cdfb653b8abe_::_lambda_110f9d3f191f1198bff3cdfb653b8abe__1 @ 0x1803001D8 (_lambda_110f9d3f191f1198bff3cdfb653b8abe_--_lambda_110f9d3f191f1198bff3cdfb653b8abe__1.c)
 *     _lambda_62cee264d806eb62f1fe05d0110a13b8_::_lambda_62cee264d806eb62f1fe05d0110a13b8_ @ 0x180300294 (_lambda_62cee264d806eb62f1fe05d0110a13b8_--_lambda_62cee264d806eb62f1fe05d0110a13b8_.c)
 *     _lambda_62cee264d806eb62f1fe05d0110a13b8_::_lambda_62cee264d806eb62f1fe05d0110a13b8__0 @ 0x180300340 (_lambda_62cee264d806eb62f1fe05d0110a13b8_--_lambda_62cee264d806eb62f1fe05d0110a13b8__0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Ptr_base<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Reset0(
        std::_Ptr_base<wil::srwlock> *this,
        wil::srwlock *_Other_ptr,
        std::_Ref_count_base *_Other_rep)
{
  std::_Ref_count_base *Rep; // rcx

  Rep = this->_Rep;
  if ( Rep )
    std::_Ref_count_base::_Decref(Rep);
  this->_Ptr = _Other_ptr;
  this->_Rep = _Other_rep;
}
