/*
 * XREFs of ?InitializePosition@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1800E7CC0
 * Callers:
 *     ?HandleInitialPosition@CApplicationManager@@UEAAJPEAUIImmersiveApplicationInternal@@PEAUIUnknown@@@Z @ 0x18007D060 (-HandleInitialPosition@CApplicationManager@@UEAAJPEAUIImmersiveApplicationInternal@@PEAUIUnknown.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z @ 0x180074A90 (-QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x1800E7D88 (-HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplication.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellPositionerManager::InitializePosition(
        ShellPositionerManager *this,
        struct IApplicationView *a2,
        struct IUnknown *a3)
{
  int v3; // esi
  HDPA *v6; // rbx
  __int64 (__fastcall *v7)(HDPA *, HMONITOR, const struct _GUID *, const struct _GUID *, IUnknown *); // rax
  int Service; // eax
  unsigned int v9; // ebx
  int v10; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  void **v14; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *v16; // [rsp+50h] [rbp+8h] BYREF

  v3 = (int)a3;
  v16 = 0LL;
  v6 = (HDPA *)*((_QWORD *)this + 3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  v7 = (__int64 (__fastcall *)(HDPA *, HMONITOR, const struct _GUID *, const struct _GUID *, IUnknown *))*((_QWORD *)*v6 + 9);
  if ( v7 == CImmersiveMonitorManager::QueryService )
  {
    Service = CImmersiveMonitorManager::QueryService(
                v6,
                0LL,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                (IUnknown *)&v16);
  }
  else
  {
    v14 = &v16;
    Service = ((__int64 (__fastcall *)(HDPA *, _QWORD, GUID *, GUID *))v7)(
                v6,
                0LL,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000);
  }
  v9 = Service;
  if ( Service < 0 )
  {
    v12 = (unsigned int)Service;
    v13 = 513LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)v12,
      (int)v14);
    goto LABEL_6;
  }
  LODWORD(v14) = v3;
  v10 = ShellPositionerManager::HandleActivationRequest((char *)this - 96, 0LL, a2, v16);
  v9 = v10;
  if ( v10 < 0 )
  {
    v12 = (unsigned int)v10;
    v13 = 514LL;
    goto LABEL_10;
  }
  v9 = 0;
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return v9;
}
