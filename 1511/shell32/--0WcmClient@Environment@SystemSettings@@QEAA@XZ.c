/*
 * XREFs of ??0WcmClient@Environment@SystemSettings@@QEAA@XZ @ 0x18002F74C
 * Callers:
 *     ??$Make@VWcmClient@Environment@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VWcmClient@Environment@SystemSettings@@@12@XZ @ 0x18002C600 (--$Make@VWcmClient@Environment@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VWcmClient@.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@PEAX@2@XZ @ 0x18002FB24 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x1800F8480 (-IncrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 */

// Hidden C++ exception states: #wind=8
SystemSettings::Environment::WcmClient *__fastcall SystemSettings::Environment::WcmClient::WcmClient(
        SystemSettings::Environment::WcmClient *this)
{
  void (__fastcall *v2)(struct Microsoft::WRL::Details::ModuleBase *); // rsi

  *(_QWORD *)this = &IWcmListenerEvents::`vftable';
  *((_QWORD *)this + 1) = &IWcmListenerEvents::`vftable';
  *((_DWORD *)this + 5) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,SystemSettings::Environment::IWcmClient,IWcmListenerEvents,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `SystemSettings::Environment::IWcmClient'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,SystemSettings::Environment::IWcmClient,IWcmListenerEvents,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IWcmListenerEvents,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    v2 = *(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL);
    if ( (char *)v2 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
      Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
    else
      v2(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *(_QWORD *)this = &SystemSettings::Environment::WcmClient::`vftable'{for `SystemSettings::Environment::IWcmClient'};
  *((_QWORD *)this + 1) = &SystemSettings::Environment::WcmClient::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IWcmListenerEvents,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 4) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<_GUID const,enum _WCM_MEDIA_TYPE>>>::_Buyheadnode(this);
  *((_QWORD *)this + 6) = 0LL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 56), 0, 0);
  *((_BYTE *)this + 96) = 0;
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 27) = 0;
  return this;
}
