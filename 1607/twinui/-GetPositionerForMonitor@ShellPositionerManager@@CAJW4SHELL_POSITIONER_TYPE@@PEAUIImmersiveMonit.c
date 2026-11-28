/*
 * XREFs of ?GetPositionerForMonitor@ShellPositionerManager@@CAJW4SHELL_POSITIONER_TYPE@@PEAUIImmersiveMonitor@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C77E0
 * Callers:
 *     ?HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x1800E7D88 (-HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplication.c)
 *     ?SendControlLostToPositioner@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@W4SHELL_POSITIONER_TYPE@@2PEAPEAUIUnknown@@@Z @ 0x1804FE5B4 (-SendControlLostToPositioner@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMo.c)
 * Callees:
 *     ?GetPositioner@PerMonitorShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E9040 (-GetPositioner@PerMonitorShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@AEBU_GUID@@PEAPEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellPositionerManager::GetPositionerForMonitor(
        unsigned int a1,
        IUnknown *a2,
        __int64 a3,
        __int64 a4)
{
  HRESULT v6; // eax
  unsigned __int32 v7; // ebx
  __int64 (__fastcall *v8)(void *, _QWORD, GUID *, __int64); // rax
  int Positioner; // eax
  void *v10; // rcx
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *v16; // [rsp+60h] [rbp+18h] BYREF

  v16 = 0LL;
  v6 = IUnknown_QueryService(
         a2,
         &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
         &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
         &v16);
  v7 = v6;
  if ( v6 < 0 )
  {
    v12 = (unsigned int)v6;
    v13 = 888LL;
  }
  else
  {
    v8 = *(__int64 (__fastcall **)(void *, _QWORD, GUID *, __int64))(*(_QWORD *)v16 + 24LL);
    if ( (char *)v8 == (char *)PerMonitorShellPositionerManager::GetPositioner )
      Positioner = PerMonitorShellPositionerManager::GetPositioner(
                     v16,
                     a1,
                     &GUID_32f80843_534b_4744_9545_be51824a3251,
                     a4);
    else
      Positioner = v8(v16, a1, &GUID_32f80843_534b_4744_9545_be51824a3251, a4);
    v7 = Positioner;
    if ( Positioner >= 0 )
      goto LABEL_5;
    v12 = (unsigned int)Positioner;
    v13 = 889LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
    (const char *)v12,
    v14);
LABEL_5:
  v10 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v7;
}
