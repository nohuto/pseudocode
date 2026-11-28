/*
 * XREFs of ??1CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x1800195CC
 * Callers:
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_CBatterySaverBGCapabilitySingleton__ @ 0x18004A950 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_CBatterySaverBGCapabilitySingleton_.c)
 *     ??_ECBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18009C070 (--_ECBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@2@0@Z @ 0x18009C2A8 (-erase@-$_Tree@V-$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V-$allocator@U-$pa.c)
 */

void __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::~CBatterySaverBGCapabilitySingleton(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this)
{
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = this;
  *(_QWORD *)this = &SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 29);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 28);
  std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::erase(
    (char *)this + 184,
    &v2,
    **((_QWORD **)this + 23),
    *((_QWORD *)this + 23));
  operator delete(*((void **)this + 23));
  std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::erase(
    (char *)this + 168,
    &v2,
    **((_QWORD **)this + 21),
    *((_QWORD *)this + 21));
  operator delete(*((void **)this + 21));
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
}
