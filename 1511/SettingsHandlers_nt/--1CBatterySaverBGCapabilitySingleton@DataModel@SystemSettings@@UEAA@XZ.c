/*
 * XREFs of ??1CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x18000AAAC
 * Callers:
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_CBatterySaverBGCapabilitySingleton__ @ 0x180018220 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_CBatterySaverBGCapabilitySingleton_.c)
 *     ??_ECBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004EB50 (--_ECBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@0@Z @ 0x18004AEA4 (-erase@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V-.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::~CBatterySaverBGCapabilitySingleton(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this)
{
  char v2; // [rsp+48h] [rbp+10h] BYREF

  *(_QWORD *)this = &SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 232));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((char *)this + 224);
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
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>(this);
}
