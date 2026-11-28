/*
 * XREFs of ??1CKeyboardLogicSingleton@@UEAA@XZ @ 0x1800132FC
 * Callers:
 *     _dynamic_atexit_destructor_for__g_KeyboardLogicSingleton__ @ 0x180045BF0 (_dynamic_atexit_destructor_for__g_KeyboardLogicSingleton__.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z @ 0x1800BA22C (--_GCSelectedInputMethodsData@@QEAAPEAXI@Z.c)
 *     ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z @ 0x1800BD908 (--_GCSupportedInputMethodsData@@QEAAPEAXI@Z.c)
 */

void __fastcall CKeyboardLogicSingleton::~CKeyboardLogicSingleton(CKeyboardLogicSingleton *this)
{
  HMODULE v2; // rcx
  unsigned int v3; // edx
  CSupportedInputMethodsData *v4; // rcx
  CSelectedInputMethodsData *v5; // rcx

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 280);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 256);
  v2 = (HMODULE)*((_QWORD *)this + 30);
  if ( v2 )
    FreeLibrary(v2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 216);
  v4 = (CSupportedInputMethodsData *)*((_QWORD *)this + 25);
  if ( v4 )
    CSupportedInputMethodsData::`scalar deleting destructor'(v4, v3);
  v5 = (CSelectedInputMethodsData *)*((_QWORD *)this + 24);
  if ( v5 )
    CSelectedInputMethodsData::`scalar deleting destructor'(v5, v3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 168);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>(this);
}
