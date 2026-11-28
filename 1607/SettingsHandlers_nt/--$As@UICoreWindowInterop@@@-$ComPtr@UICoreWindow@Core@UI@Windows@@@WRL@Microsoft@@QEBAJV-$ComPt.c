/*
 * XREFs of ??$As@UICoreWindowInterop@@@?$ComPtr@UICoreWindow@Core@UI@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UICoreWindowInterop@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800E0854
 * Callers:
 *     ?_InvokeInternal@CActionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800640CC (-_InvokeInternal@CActionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?IsSettingsAppHostMonitor@DataModel@SystemSettings@@YA_NPEAUtagRECT@@@Z @ 0x1800E0F60 (-IsSettingsAppHostMonitor@DataModel@SystemSettings@@YA_NPEAUtagRECT@@@Z.c)
 *     ?s_GetOwnerWindow@CWorkerWindowSingleton@DataModel@SystemSettings@@CAJPEAPEAUHWND__@@@Z @ 0x1801D98BC (-s_GetOwnerWindow@CWorkerWindowSingleton@DataModel@SystemSettings@@CAJPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::UI::Core::ICoreWindow>::As<ICoreWindowInterop>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_45d64a29_a63e_4cb6_b498_5781d298cb4f,
           a2);
}
