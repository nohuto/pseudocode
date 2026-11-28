/*
 * XREFs of ??0NetworkUXManagerClient@Environment@SystemSettings@@QEAA@XZ @ 0x18006329C
 * Callers:
 *     ??$Make@VNetworkUXManagerClient@Environment@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VNetworkUXManagerClient@Environment@SystemSettings@@@12@XZ @ 0x180062B34 (--$Make@VNetworkUXManagerClient@Environment@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPt.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@PEAX@2@XZ @ 0x180063FB8 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Ne.c)
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x1800F2440 (-IncrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
SystemSettings::Environment::NetworkUXManagerClient *__fastcall SystemSettings::Environment::NetworkUXManagerClient::NetworkUXManagerClient(
        SystemSettings::Environment::NetworkUXManagerClient *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx
  void (__fastcall *v3)(struct Microsoft::WRL::Details::ModuleBase *); // rax

  *(_QWORD *)this = &SystemSettings::Environment::INetworkUXManagerClient::`vftable';
  *((_DWORD *)this + 5) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,SystemSettings::Environment::INetworkUXManagerClient,Windows::Networking::UX::IUXCategoryEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `SystemSettings::Environment::INetworkUXManagerClient'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,SystemSettings::Environment::INetworkUXManagerClient,Windows::Networking::UX::IUXCategoryEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Windows::Networking::UX::IUXCategoryEventHandler,Microsoft::WRL::Details::Nil>,1,0>'};
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    v3 = *(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL);
    if ( (char *)v3 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
      Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
    else
      v3(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *(_QWORD *)this = &SystemSettings::Environment::NetworkUXManagerClient::`vftable'{for `SystemSettings::Environment::INetworkUXManagerClient'};
  *((_QWORD *)this + 1) = &SystemSettings::Environment::NetworkUXManagerClient::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Windows::Networking::UX::IUXCategoryEventHandler,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 3) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<_GUID const,enum Windows::Networking::UX::NetworkMediaType>>>::_Buyheadnode(v2);
  *((_QWORD *)this + 5) = 0LL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 48), 0, 0);
  *((_BYTE *)this + 88) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 25) = 0;
  *((_QWORD *)this + 13) = 0LL;
  return this;
}
