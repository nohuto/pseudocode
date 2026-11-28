/*
 * XREFs of ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z @ 0x1800BD908
 * Callers:
 *     ??1CKeyboardLogicSingleton@@UEAA@XZ @ 0x1800132FC (--1CKeyboardLogicSingleton@@UEAA@XZ.c)
 *     ??1CInputMethodsData@@UEAA@XZ @ 0x180013450 (--1CInputMethodsData@@UEAA@XZ.c)
 *     ??_ECKeyboardLogicSingleton@@UEAAPEAXI@Z @ 0x1800BD870 (--_ECKeyboardLogicSingleton@@UEAAPEAXI@Z.c)
 *     ?OnSingletonDeinit@CKeyboardLogicSingleton@@MEAAXXZ @ 0x1800BDBE0 (-OnSingletonDeinit@CKeyboardLogicSingleton@@MEAAXXZ.c)
 *     ?SetLanguage@CKeyboardLogicSingleton@@QEAAJPEBG@Z @ 0x1800BDC54 (-SetLanguage@CKeyboardLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?reset@?$unique_ptr@VCSupportedInputMethodsData@@U?$default_delete@VCSupportedInputMethodsData@@@std@@@std@@QEAAXPEAVCSupportedInputMethodsData@@@Z @ 0x1800BE170 (-reset@-$unique_ptr@VCSupportedInputMethodsData@@U-$default_delete@VCSupportedInputMethodsData@@.c)
 *     ??_GCInputMethodsData@@UEAAPEAXI@Z @ 0x18013C530 (--_GCInputMethodsData@@UEAAPEAXI@Z.c)
 *     ?OnSingletonDeinit@CInputMethodsData@@MEAAXXZ @ 0x18013C8F0 (-OnSingletonDeinit@CInputMethodsData@@MEAAXXZ.c)
 *     ?SetLanguage@CInputMethodsData@@QEAAJPEBG@Z @ 0x18013CA18 (-SetLanguage@CInputMethodsData@@QEAAJPEBG@Z.c)
 *     ?_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x18013CC8C (-_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 * Callees:
 *     ??1?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x180014A4C (--1-$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V-$allocator@U_rdpListener@RemoteDesktop.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x180067E40 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 */

CSupportedInputMethodsData *__fastcall CSupportedInputMethodsData::`scalar deleting destructor'(
        CSupportedInputMethodsData *this)
{
  HMODULE v2; // rcx

  v2 = (HMODULE)*((_QWORD *)this + 69);
  if ( v2 )
    FreeLibrary(v2);
  std::vector<std::wstring const>::_Tidy((__int64)this + 584);
  std::vector<std::wstring const>::_Tidy((__int64)this + 560);
  std::vector<SystemSettings::RemoteDesktop::_rdpListener>::~vector<SystemSettings::RemoteDesktop::_rdpListener>((__int64)this + 512);
  operator delete(this);
  return this;
}
