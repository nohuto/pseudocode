/*
 * XREFs of ?v_ActivateApp@CDelayedCallbackActivation@@MEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z @ 0x1802BB4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$UnmarshalAndRelease@UISwitchToAppCallback@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UISwitchToAppCallback@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802BB144 (--$UnmarshalAndRelease@UISwitchToAppCallback@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@.c)
 */

__int64 __fastcall CDelayedCallbackActivation::v_ActivateApp(
        CDelayedCallbackActivation *this,
        struct IImmersiveMonitor *a2,
        struct ISplashScreen *a3)
{
  SizeConversionViewInfo **v5; // rcx
  int v7; // ebx
  void *v9; // [rsp+40h] [rbp+8h] BYREF

  v5 = (SizeConversionViewInfo **)((char *)this + 64);
  v7 = -2147019873;
  if ( *v5 )
  {
    v9 = 0LL;
    v7 = CMarshaledInterface::UnmarshalAndRelease<ISwitchToAppCallback>(v5, &v9);
    if ( v7 >= 0 )
      v7 = (*(__int64 (__fastcall **)(void *, _QWORD, struct IImmersiveMonitor *, struct ISplashScreen *))(*(_QWORD *)v9 + 24LL))(
             v9,
             (*((_DWORD *)this + 10) >> 21) & 1,
             a2,
             a3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  }
  return (unsigned int)v7;
}
