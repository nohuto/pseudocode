/*
 * XREFs of ?CVirtualDesktopManager_CreateInstance@@YAJPEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopNotification@@PEAUIVirtualDesktopForegroundPolicy@@PEAUIVirtualDesktopPersistence@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x1800795BC
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x180078590 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057230 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktopManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800784DC (-InternalRelease@-$ComPtr@VCVirtualDesktopManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCVirtualDesktopManager@@V1@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopNotification@@AEAPEAUIVirtualDesktopForegroundPolicy@@AEAPEAUIVirtualDesktopPersistence@@AEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopManager@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopNotification@@AEAPEAUIVirtualDesktopForegroundPolicy@@AEAPEAUIVirtualDesktopPersistence@@AEAPEAUIVirtualDesktopLock@@@Z @ 0x1800CB0F0 (--$MakeAndInitialize@VCVirtualDesktopManager@@V1@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtu.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktopManager_CreateInstance(
        IVirtualDesktopCollection *pDesktopCollection,
        IVirtualDesktopVisibilityPolicy *pVisibilityPolicy,
        IVirtualDesktopNotification *pNotifications,
        IVirtualDesktopForegroundPolicy *pForegroundPolicy,
        IVirtualDesktopPersistence *pPersistence,
        IVirtualDesktopLock *pLock,
        const _GUID *ppv,
        Microsoft::WRL::FtmBase **spThis)
{
  Microsoft::WRL::FtmBase **v8; // rdi
  HRESULT v9; // eax
  HRESULT CanCastTo; // ebx
  const _GUID *v11; // rcx
  const _GUID *v12; // r9
  const _GUID *v13; // rcx
  const _GUID *v14; // rcx
  __int64 v16; // r8
  const _GUID *v17; // r9
  void **v18; // rcx
  void *retaddr; // [rsp+68h] [rbp+18h]
  IVirtualDesktopCollection *arg1; // [rsp+70h] [rbp+20h] BYREF
  IVirtualDesktopVisibilityPolicy *arg2; // [rsp+78h] [rbp+28h] BYREF
  IVirtualDesktopNotification *arg3; // [rsp+80h] [rbp+30h] BYREF
  IVirtualDesktopForegroundPolicy *arg4; // [rsp+88h] [rbp+38h] BYREF

  arg4 = pForegroundPolicy;
  arg3 = pNotifications;
  arg2 = pVisibilityPolicy;
  arg1 = pDesktopCollection;
  v8 = spThis;
  *spThis = 0LL;
  spThis = 0LL;
  Microsoft::WRL::ComPtr<CVirtualDesktopManager>::InternalRelease((Microsoft::WRL::ComPtr<CVirtualDesktopManager> *)&spThis);
  v9 = Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopManager,CVirtualDesktopManager,IVirtualDesktopCollection * &,IVirtualDesktopVisibilityPolicy * &,IVirtualDesktopNotification * &,IVirtualDesktopForegroundPolicy * &,IVirtualDesktopPersistence * &,IVirtualDesktopLock * &>(
         (CVirtualDesktopManager **)&spThis,
         &arg1,
         &arg2,
         &arg3,
         &arg4,
         &pPersistence,
         &pLock);
  CanCastTo = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x285u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      v9);
    goto LABEL_10;
  }
  *v8 = 0LL;
  if ( InlineIsEqualGUID(&GUID_b0be15a1_5751_488a_9673_448b5ef2d919, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v18 = (void **)spThis;
    *v8 = (Microsoft::WRL::FtmBase *)spThis;
    (*((void (__fastcall **)(void **))*v18 + 1))(v18);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v11, v12) || InlineIsEqualGUID(v13, &GUID_f31574d6_b682_4cdc_bd56_1827860abec6) )
    {
      *v8 = (Microsoft::WRL::FtmBase *)spThis;
LABEL_6:
      CanCastTo = 0;
LABEL_7:
      (*v8)->AddRef(*v8);
      goto LABEL_8;
    }
    if ( InlineIsEqualGUID(v14, &GUID_1ed7bb75_881a_4a61_8d56_ce448e8a8a45) )
    {
      *v8 = (Microsoft::WRL::FtmBase *)v16;
      goto LABEL_6;
    }
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v16 + 8), v17, v8);
    if ( CanCastTo >= 0 )
      goto LABEL_7;
  }
LABEL_8:
  if ( CanCastTo < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x286u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      CanCastTo);
LABEL_10:
  Microsoft::WRL::ComPtr<CVirtualDesktopManager>::InternalRelease((Microsoft::WRL::ComPtr<CVirtualDesktopManager> *)&spThis);
  return (unsigned int)CanCastTo;
}
