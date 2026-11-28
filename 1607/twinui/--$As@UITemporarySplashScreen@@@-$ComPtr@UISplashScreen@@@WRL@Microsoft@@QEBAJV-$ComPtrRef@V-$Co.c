/*
 * XREFs of ??$As@UITemporarySplashScreen@@@?$ComPtr@UISplashScreen@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITemporarySplashScreen@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802B95A0
 * Callers:
 *     ?InternalResumeRT@?$CSimpleRunnableTaskParam@V_lambda_13c76fda1fdc91edad0341cc6a21f570_@@H@TaskScheduler@shell@@UEAAJXZ @ 0x18014FC60 (-InternalResumeRT@-$CSimpleRunnableTaskParam@V_lambda_13c76fda1fdc91edad0341cc6a21f570_@@H@TaskS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ISplashScreen>::As<ITemporarySplashScreen>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_94e76fd7_6ec7_4a63_a8fb_5d5cb760b7f6,
           a2);
}
