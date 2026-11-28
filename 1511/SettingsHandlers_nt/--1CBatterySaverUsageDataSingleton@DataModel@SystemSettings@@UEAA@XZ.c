/*
 * XREFs of ??1CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x18000A9F8
 * Callers:
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_CBatterySaverUsageDataSingleton__ @ 0x180018230 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_CBatterySaverUsageDataSingleton__.c)
 *     ??_ECBatterySaverUsageDataSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004EDD0 (--_ECBatterySaverUsageDataSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@0@Z @ 0x18004AEA4 (-erase@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V-.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@2@0@Z @ 0x180061B94 (-erase@-$_Tree@V-$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V-$allocator@U-$pa.c)
 */

void __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::~CBatterySaverUsageDataSingleton(
        void **this)
{
  SystemSettings::DataModel::CBatterySaverUsageDataSingleton *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = (SystemSettings::DataModel::CBatterySaverUsageDataSingleton *)this;
  *this = &SystemSettings::DataModel::CBatterySaverUsageDataSingleton::`vftable';
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(this + 35);
  std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::erase(
    this + 26,
    &v2,
    *(_QWORD *)this[26],
    this[26]);
  operator delete(this[26]);
  std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::erase(
    this + 24,
    &v2,
    *(_QWORD *)this[24],
    this[24]);
  operator delete(this[24]);
  std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::erase(
    this + 22,
    &v2,
    *(_QWORD *)this[22],
    this[22]);
  operator delete(this[22]);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>(this);
}
