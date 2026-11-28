/*
 * XREFs of ?RuntimeClassInitialize@CGlobalRudeWindowManager@@QEAAJPEAUIRudeWindowWin32Functions@@@Z @ 0x18010D0B4
 * Callers:
 *     ??$MakeAndInitialize@VCGlobalRudeWindowManager@@V1@AEAPEAUIRudeWindowWin32Functions@@@Details@WRL@Microsoft@@YAJPEAPEAVCGlobalRudeWindowManager@@AEAPEAUIRudeWindowWin32Functions@@@Z @ 0x180177350 (--$MakeAndInitialize@VCGlobalRudeWindowManager@@V1@AEAPEAUIRudeWindowWin32Functions@@@Details@WR.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIGlobalRudeWindowNotificationService@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C5CC8 (-InternalRelease@-$ComPtr@UIGlobalRudeWindowNotificationService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$make_shared@Vsrwlock@wil@@@std@@YA?AV?$shared_ptr@Vsrwlock@wil@@@0@XZ @ 0x1800C5D94 (--$make_shared@Vsrwlock@wil@@@std@@YA-AV-$shared_ptr@Vsrwlock@wil@@@0@XZ.c)
 *     ??4?$shared_ptr@Vsrwlock@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800C5E14 (--4-$shared_ptr@Vsrwlock@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800C5EB0 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GlobalRudeWindowNotifications_CreateInstance@RudeWindowWin32Functions@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x18010A920 (-GlobalRudeWindowNotifications_CreateInstance@RudeWindowWin32Functions@@UEAAJKAEBU_GUID@@PEAPEAX.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18014CAA8 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CGlobalRudeWindowManager::RuntimeClassInitialize(
        CGlobalRudeWindowManager *this,
        struct IRudeWindowWin32Functions *a2)
{
  RudeWindowWin32Functions **v3; // rbx
  __int64 *v4; // rax
  const char *v5; // r9
  RudeWindowWin32Functions *v6; // rbx
  __int64 v7; // rdx
  __int64 (__fastcall *v8)(RudeWindowWin32Functions *, int, const struct _GUID *, void **); // rax
  int Instance; // eax
  unsigned int v10; // ebx
  int v11; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  void *v15[2]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v16; // [rsp+40h] [rbp-68h] BYREF
  std::_Ref_count_base *v17; // [rsp+48h] [rbp-60h]
  _OWORD v18[3]; // [rsp+50h] [rbp-58h] BYREF
  void *v19; // [rsp+80h] [rbp-28h]
  __int64 v20; // [rsp+88h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v15[1] = (void *)-2LL;
  v3 = (RudeWindowWin32Functions **)((char *)this + 712);
  Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)this + 89, (__int64)a2);
  try
  {
    v4 = std::make_shared<wil::srwlock>(&v16);
    std::shared_ptr<wil::srwlock>::operator=((_QWORD *)this + 87, v4);
    if ( v17 )
      std::_Ref_count_base::_Decref(v17);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x88,
                           (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
                           v5);
  }
  v15[0] = 0LL;
  v6 = *v3;
  Microsoft::WRL::ComPtr<IGlobalRudeWindowNotificationService>::InternalRelease((__int64 *)v15);
  v7 = *((unsigned int *)this + 140);
  v8 = *(__int64 (__fastcall **)(RudeWindowWin32Functions *, int, const struct _GUID *, void **))(*(_QWORD *)v6 + 88LL);
  if ( v8 == RudeWindowWin32Functions::GlobalRudeWindowNotifications_CreateInstance )
    Instance = RudeWindowWin32Functions::GlobalRudeWindowNotifications_CreateInstance(
                 v6,
                 v7,
                 &GUID_a240bbbd_d294_480c_8d38_3786056363f1,
                 v15);
  else
    Instance = v8(v6, v7, &GUID_a240bbbd_d294_480c_8d38_3786056363f1, v15);
  v10 = Instance;
  if ( Instance < 0 )
  {
    v13 = (unsigned int)Instance;
    v14 = 139LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)v13);
    goto LABEL_8;
  }
  v18[0] = IID_IGlobalRudeWindowManager;
  v18[1] = 0LL;
  v18[2] = IID_IGlobalRudeWindowNotificationService;
  v19 = v15[0];
  v20 = 0LL;
  v11 = CImmersiveShellComponent::RegisterServiceInformation(
          (CGlobalRudeWindowManager *)((char *)this + 16),
          (const struct CImmersiveShellComponent::ISC_SERVICE *)v18,
          2u);
  v10 = v11;
  if ( v11 < 0 )
  {
    v13 = (unsigned int)v11;
    v14 = 146LL;
    goto LABEL_13;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<IGlobalRudeWindowNotificationService>::InternalRelease((__int64 *)v15);
  return v10;
}
