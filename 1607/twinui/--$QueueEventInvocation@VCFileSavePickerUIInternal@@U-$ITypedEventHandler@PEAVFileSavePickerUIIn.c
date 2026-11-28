/*
 * XREFs of ??$QueueEventInvocation@VCFileSavePickerUIInternal@@U?$ITypedEventHandler@PEAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@UIInspectable@@@STAThreadPool@@SAJPEAVCFileSavePickerUIInternal@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@PEAUIInspectable@@W4TaskApartment@34@PEAX@Z @ 0x180479C60
 * Callers:
 *     ?OnLocationReset@CFileSavePickerUIInternal@@UEAAJXZ @ 0x18047BCF0 (-OnLocationReset@CFileSavePickerUIInternal@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _lambda_0a2d047b332e6101fd54da92b14d0a67_::_lambda_0a2d047b332e6101fd54da92b14d0a67_ @ 0x1804602C4 (_lambda_0a2d047b332e6101fd54da92b14d0a67_--_lambda_0a2d047b332e6101fd54da92b14d0a67_.c)
 *     ??$QueueTask@V_lambda_0a2d047b332e6101fd54da92b14d0a67_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_0a2d047b332e6101fd54da92b14d0a67_@@@Z @ 0x180479D3C (--$QueueTask@V_lambda_0a2d047b332e6101fd54da92b14d0a67_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??$TypedEventInvoker@VCFileSavePickerUIInternal@@U?$ITypedEventHandler@PEAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@@@YA?AV?$CInvoker@PEAUIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileSavePickerUIInternal@@U?$ITypedEventHandler@PEAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@PEAVCFileSavePickerUIInternal@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x18047A048 (--$TypedEventInvoker@VCFileSavePickerUIInternal@@U-$ITypedEventHandler@PEAVFileSavePickerUIInter.c)
 *     _lambda_319e580b8c8fe99d3abe75e08ddebadc_::__lambda_319e580b8c8fe99d3abe75e08ddebadc_ @ 0x18047AD28 (_lambda_319e580b8c8fe99d3abe75e08ddebadc_--__lambda_319e580b8c8fe99d3abe75e08ddebadc_.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall STAThreadPool::QueueEventInvocation<CFileSavePickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUIInternal *,IInspectable *>,IInspectable>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  unsigned int v7; // ebx
  SizeConversionViewInfo **v9; // [rsp+30h] [rbp-58h]
  __int64 v10; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v11[56]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v12; // [rsp+A0h] [rbp+18h] BYREF

  v12 = a3;
  v9 = (SizeConversionViewInfo **)TypedEventInvoker<CFileSavePickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUIInternal *,IInspectable *>>(
                                    &v10,
                                    a1);
  v12 = 0LL;
  a5 = 0LL;
  v5 = lambda_0a2d047b332e6101fd54da92b14d0a67_::_lambda_0a2d047b332e6101fd54da92b14d0a67_(
         (__int64)v11,
         (__int64)v9,
         (const struct AgileGitPtr *)&a5,
         &v12);
  v7 = Windows::Internal::ComTaskPool::QueueTask<_lambda_0a2d047b332e6101fd54da92b14d0a67_>(v6, v5);
  lambda_319e580b8c8fe99d3abe75e08ddebadc_::__lambda_319e580b8c8fe99d3abe75e08ddebadc_(v11);
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((SizeConversionViewInfo **)&a5);
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(v9);
  return v7;
}
