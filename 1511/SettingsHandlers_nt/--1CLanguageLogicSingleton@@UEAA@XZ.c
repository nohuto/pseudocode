/*
 * XREFs of ??1CLanguageLogicSingleton@@UEAA@XZ @ 0x18000A204
 * Callers:
 *     _dynamic_atexit_destructor_for__g_LanguageLogicSingleton__ @ 0x1800186B0 (_dynamic_atexit_destructor_for__g_LanguageLogicSingleton__.c)
 *     ??_GCLanguageLogicSingleton@@UEAAPEAXI@Z @ 0x18011B850 (--_GCLanguageLogicSingleton@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$CTSmartObj@PEAVCAddALanguageData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18011E6F0 (-Release@-$CTSmartObj@PEAVCAddALanguageData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNew.c)
 *     ?Release@?$CTSmartObj@PEAVCLanguageDescriptionLogic@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18011E714 (-Release@-$CTSmartObj@PEAVCLanguageDescriptionLogic@@V-$CTSmartPtr_PolicyComplete@VCTContainer_P.c)
 *     ?Release@?$CTSmartObj@PEAVCDataDeployment@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1801A455C (-Release@-$CTSmartObj@PEAVCDataDeployment@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMe.c)
 */

// Hidden C++ exception states: #wind=17
void __fastcall CLanguageLogicSingleton::~CLanguageLogicSingleton(CLanguageLogicSingleton *this)
{
  *(_QWORD *)this = &CLanguageLogicSingleton::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 376));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 336));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 312);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 248));
  CTSmartObj<CDataDeployment *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((char *)this + 240);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 216);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 192);
  CTSmartObj<CAddALanguageData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((char *)this + 184);
  CTSmartObj<CDataDeployment *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((char *)this + 176);
  CTSmartObj<CLanguageDescriptionLogic *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((char *)this + 168);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>(this);
}
