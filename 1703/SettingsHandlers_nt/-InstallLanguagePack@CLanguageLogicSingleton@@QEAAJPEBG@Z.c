/*
 * XREFs of ?InstallLanguagePack@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180111680
 * Callers:
 *     ?Invoke@CLanguagePackInstallSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180163330 (-Invoke@CLanguagePackInstallSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_GetLanguagePackInstaller@CLanguageLogicSingleton@@AEAAJPEAPEAUILanguagePackInstaller@@@Z @ 0x180114DEC (-_GetLanguagePackInstaller@CLanguageLogicSingleton@@AEAAJPEAPEAUILanguagePackInstaller@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageLogicSingleton::InstallLanguagePack(
        CLanguageLogicSingleton *this,
        const unsigned __int16 *a2)
{
  int LanguagePackInstaller; // ebx
  struct ILanguagePackInstaller *v5; // [rsp+40h] [rbp+8h] BYREF

  ++dword_1804064C4;
  v5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  LanguagePackInstaller = CLanguageLogicSingleton::_GetLanguagePackInstaller(
                            (CLanguageLogicSingleton *)&g_LanguageLogicSingleton,
                            &v5);
  if ( LanguagePackInstaller < 0
    || (LanguagePackInstaller = (*(__int64 (__fastcall **)(struct ILanguagePackInstaller *, const unsigned __int16 *))(*(_QWORD *)v5 + 32LL))(
                                  v5,
                                  a2),
        LanguagePackInstaller < 0) )
  {
    --dword_1804064C4;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  return (unsigned int)LanguagePackInstaller;
}
