/*
 * XREFs of ??$MakeAndInitialize@VDevicesCharmUISession@@V1@QEAVCDevicesFlow@@PEAUIUnknown@@PEAUIDevicesCharmSqmWriter@@AEAW4DEVICESFLOW_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVDevicesCharmUISession@@$$QEBQEAVCDevicesFlow@@$$QEAPEAUIUnknown@@$$QEAPEAUIDevicesCharmSqmWriter@@AEAW4DEVICESFLOW_FLAGS@@@Z @ 0x1803F3694
 * Callers:
 *     ?_CreateUI@CDevicesFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElement@DirectUI@@@Z @ 0x1803F5C80 (-_CreateUI@CDevicesFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElem.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0DevicesCharmUISession@@QEAA@XZ @ 0x1803F4024 (--0DevicesCharmUISession@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@DevicesCharmUISession@@QEAAJPEAVCDevicesFlow@@PEAUIUnknown@@PEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@@Z @ 0x1803F5740 (-RuntimeClassInitialize@DevicesCharmUISession@@QEAAJPEAVCDevicesFlow@@PEAUIUnknown@@PEAUIDevices.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DevicesCharmUISession,DevicesCharmUISession,CDevicesFlow * const,IUnknown *,IDevicesCharmSqmWriter *,enum DEVICESFLOW_FLAGS &>(
        DevicesCharmUISession **ppvObject,
        CDevicesFlow **arg1,
        IUnknown **arg2,
        IDevicesCharmSqmWriter **arg3,
        DEVICESFLOW_FLAGS *arg4)
{
  DevicesCharmUISession *v9; // rax
  int v10; // edi
  DevicesCharmUISession *v11; // rax
  DevicesCharmUISession *v12; // rbx
  IDevicesCharmSqmWriter *v13; // r9
  IUnknown *v14; // r8
  Microsoft::WRL::ComPtr<DevicesCharmUISession> object; // [rsp+50h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v9 = (DevicesCharmUISession *)operator new(0x60uLL, &std::nothrow);
  if ( v9 )
  {
    DevicesCharmUISession::DevicesCharmUISession(v9);
    v12 = v11;
    v13 = *arg3;
    v14 = *arg2;
    object.ptr_ = v11;
    v10 = DevicesCharmUISession::RuntimeClassInitialize(v11, *arg1, v14, v13, *arg4);
    if ( v10 >= 0 )
    {
      if ( v12 )
        v12->AddRef(v12);
      *ppvObject = v12;
      v10 = 0;
    }
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  return (unsigned int)v10;
}
