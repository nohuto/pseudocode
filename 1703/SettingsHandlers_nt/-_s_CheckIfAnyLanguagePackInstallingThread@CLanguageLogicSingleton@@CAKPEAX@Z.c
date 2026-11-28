/*
 * XREFs of ?_s_CheckIfAnyLanguagePackInstallingThread@CLanguageLogicSingleton@@CAKPEAX@Z @ 0x1801169F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_GetLanguagePackInstaller@CLanguageLogicSingleton@@AEAAJPEAPEAUILanguagePackInstaller@@@Z @ 0x180114DEC (-_GetLanguagePackInstaller@CLanguageLogicSingleton@@AEAAJPEAPEAUILanguagePackInstaller@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageLogicSingleton::_s_CheckIfAnyLanguagePackInstallingThread(void *a1)
{
  __int64 v1; // rcx
  struct ILanguagePackInstaller *v3; // [rsp+48h] [rbp+10h] BYREF

  if ( (int)RoInitialize(1LL) >= 0 )
  {
    v3 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v3);
    if ( (int)CLanguageLogicSingleton::_GetLanguagePackInstaller(
                (CLanguageLogicSingleton *)&g_LanguageLogicSingleton,
                &v3) >= 0 )
      (*(void (__fastcall **)(struct ILanguagePackInstaller *, int *))(*(_QWORD *)v3 + 24LL))(v3, &dword_1804064C4);
    RoUninitialize(v1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v3);
  }
  return 0LL;
}
