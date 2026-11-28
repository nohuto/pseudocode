/*
 * XREFs of ??1CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x18001966C
 * Callers:
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_CBackgroundAppsCapabilitySingleton__ @ 0x18004A920 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_CBackgroundAppsCapabilitySingleton_.c)
 *     ??_GCBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800962E0 (--_GCBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@0@Z @ 0x1800980D0 (-erase@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V-.c)
 */

void __fastcall SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::~CBackgroundAppsCapabilitySingleton(
        SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *this)
{
  SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = this;
  *(_QWORD *)this = &SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 232));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 28);
  std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::erase(
    (char *)this + 184,
    &v2,
    **((_QWORD **)this + 23),
    *((_QWORD *)this + 23));
  operator delete(*((void **)this + 23));
  std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::erase(
    (char *)this + 168,
    &v2,
    **((_QWORD **)this + 21),
    *((_QWORD *)this + 21));
  operator delete(*((void **)this + 21));
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
}
