/*
 * XREFs of ??1CLanguageLogicSingleton@@UEAA@XZ @ 0x1800144B8
 * Callers:
 *     _dynamic_atexit_destructor_for__g_LanguageLogicSingleton__ @ 0x180045CB0 (_dynamic_atexit_destructor_for__g_LanguageLogicSingleton__.c)
 *     _dynamic_atexit_destructor_for__g_LanguageLogicSingletonForKeyboard__ @ 0x180045CC0 (_dynamic_atexit_destructor_for__g_LanguageLogicSingletonForKeyboard__.c)
 *     ??_GCLanguageLogicSingleton@@UEAAPEAXI@Z @ 0x180122590 (--_GCLanguageLogicSingleton@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??_GCAddALanguageData@@QEAAPEAXI@Z @ 0x1800BA114 (--_GCAddALanguageData@@QEAAPEAXI@Z.c)
 *     ??_GCLanguageDescriptionLogic@@QEAAPEAXI@Z @ 0x18012250C (--_GCLanguageDescriptionLogic@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CLanguageLogicSingleton::~CLanguageLogicSingleton(CLanguageLogicSingleton *this)
{
  __int64 v2; // rcx
  void (__fastcall ***v3)(_QWORD, __int64); // rcx
  unsigned int v4; // edx
  CAddALanguageData *v5; // rcx
  void (__fastcall ***v6)(_QWORD, __int64); // rcx
  CLanguageDescriptionLogic *v7; // rcx

  *(_QWORD *)this = &CLanguageLogicSingleton::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 408));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 368));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 344);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 320);
  v2 = *((_QWORD *)this + 39);
  if ( v2 )
  {
    *((_QWORD *)this + 39) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 248));
  v3 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 30);
  *((_QWORD *)this + 30) = 0LL;
  if ( v3 )
    (**v3)(v3, 1LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 216);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 192);
  v5 = (CAddALanguageData *)*((_QWORD *)this + 23);
  *((_QWORD *)this + 23) = 0LL;
  if ( v5 )
    CAddALanguageData::`scalar deleting destructor'(v5, v4);
  v6 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 22);
  *((_QWORD *)this + 22) = 0LL;
  if ( v6 )
    (**v6)(v6, 1LL);
  v7 = (CLanguageDescriptionLogic *)*((_QWORD *)this + 21);
  *((_QWORD *)this + 21) = 0LL;
  if ( v7 )
    CLanguageDescriptionLogic::`scalar deleting destructor'(v7, v4);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
}
