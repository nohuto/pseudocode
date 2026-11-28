/*
 * XREFs of ?_s_CheckIfAnyLanguagePackInstallingThread@CLanguageLogicSingleton@@CAKPEAX@Z @ 0x180129360
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?_GetLanguagePackInstaller@CLanguageLogicSingleton@@AEAAJPEAPEAUILanguagePackInstaller@@@Z @ 0x1801271DC (-_GetLanguagePackInstaller@CLanguageLogicSingleton@@AEAAJPEAPEAUILanguagePackInstaller@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageLogicSingleton::_s_CheckIfAnyLanguagePackInstallingThread(void *a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  struct ILanguagePackInstaller *v4; // [rsp+48h] [rbp+10h] BYREF

  if ( (int)RoInitialize(1LL) >= 0 )
  {
    v4 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
    if ( (int)CLanguageLogicSingleton::_GetLanguagePackInstaller(
                (CLanguageLogicSingleton *)&g_LanguageLogicSingleton,
                &v4) >= 0 )
      (*(void (__fastcall **)(struct ILanguagePackInstaller *, int *))(*(_QWORD *)v4 + 24LL))(v4, &dword_1803B9604);
    RoUninitialize(v2, v1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
  }
  return 0LL;
}
