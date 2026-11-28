/*
 * XREFs of ??1CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x180015BC0
 * Callers:
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_CBackgroundAppsCapabilitySingleton__ @ 0x180047290 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_CBackgroundAppsCapabilitySingleton_.c)
 *     ??_GCBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180083040 (--_GCBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@0@Z @ 0x18008FBA0 (-erase@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V-.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::~CBackgroundAppsCapabilitySingleton(
        SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *this)
{
  char v2; // [rsp+48h] [rbp+10h] BYREF

  *(_QWORD *)this = &SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 224));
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
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::~CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>(this);
}
