/*
 * XREFs of ?CVirtualDesktopManager_CreateInstance@@YAJPEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopNotification@@PEAUIVirtualDesktopForegroundPolicy@@PEAUIVirtualDesktopPersistence@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x18014C3D0
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x1801314C0 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009EB70 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCVirtualDesktopManager@@V1@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopNotification@@AEAPEAUIVirtualDesktopForegroundPolicy@@AEAPEAUIVirtualDesktopPersistence@@AEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopManager@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopNotification@@AEAPEAUIVirtualDesktopForegroundPolicy@@AEAPEAUIVirtualDesktopPersistence@@AEAPEAUIVirtualDesktopLock@@@Z @ 0x18019F8DC (--$MakeAndInitialize@VCVirtualDesktopManager@@V1@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtu.c)
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktopManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18019F9CC (-InternalRelease@-$ComPtr@VCVirtualDesktopManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktopManager_CreateInstance(
        struct IVirtualDesktopCollection *a1,
        struct IVirtualDesktopVisibilityPolicy *a2,
        struct IVirtualDesktopNotification *a3,
        struct IVirtualDesktopForegroundPolicy *a4,
        struct IVirtualDesktopPersistence *a5,
        struct IVirtualDesktopLock *a6,
        const struct _GUID *a7,
        void **a8)
{
  void **v8; // rdi
  int v9; // eax
  int CanCastTo; // ebx
  const GUID *v11; // rcx
  const GUID *v12; // r9
  const GUID *v13; // rcx
  const GUID *v14; // rcx
  __int64 v16; // r8
  const struct _GUID *v17; // r9
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  void **v20; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  struct IVirtualDesktopCollection *v22; // [rsp+70h] [rbp+20h] BYREF
  struct IVirtualDesktopVisibilityPolicy *v23; // [rsp+78h] [rbp+28h] BYREF
  struct IVirtualDesktopNotification *v24; // [rsp+80h] [rbp+30h] BYREF
  struct IVirtualDesktopForegroundPolicy *v25; // [rsp+88h] [rbp+38h] BYREF

  v25 = a4;
  v24 = a3;
  v23 = a2;
  v22 = a1;
  v8 = a8;
  *a8 = 0LL;
  a8 = 0LL;
  Microsoft::WRL::ComPtr<CVirtualDesktopManager>::InternalRelease(&a8);
  v9 = Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopManager,CVirtualDesktopManager,IVirtualDesktopCollection * &,IVirtualDesktopVisibilityPolicy * &,IVirtualDesktopNotification * &,IVirtualDesktopForegroundPolicy * &,IVirtualDesktopPersistence * &,IVirtualDesktopLock * &>(
         (unsigned int)&a8,
         (unsigned int)&v22,
         (unsigned int)&v23,
         (unsigned int)&v24,
         (__int64)&v25,
         (__int64)&a5,
         (__int64)&a6);
  CanCastTo = v9;
  if ( v9 < 0 )
  {
    v18 = (unsigned int)v9;
    v19 = 628LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)v18);
    goto LABEL_9;
  }
  *v8 = 0LL;
  if ( InlineIsEqualGUID(&GUID_b0be15a1_5751_488a_9673_448b5ef2d919, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v20 = a8;
    *v8 = a8;
    (*((void (__fastcall **)(void **))*v20 + 1))(v20);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v11, v12) || InlineIsEqualGUID(v13, &GUID_f31574d6_b682_4cdc_bd56_1827860abec6) )
    {
      *v8 = a8;
LABEL_6:
      CanCastTo = 0;
LABEL_7:
      (*(void (__fastcall **)(void *))(*(_QWORD *)*v8 + 8LL))(*v8);
      goto LABEL_8;
    }
    if ( InlineIsEqualGUID(v14, &GUID_1ed7bb75_881a_4a61_8d56_ce448e8a8a45) )
    {
      *v8 = (void *)v16;
      goto LABEL_6;
    }
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v16 + 8), v17, v8);
    if ( CanCastTo >= 0 )
      goto LABEL_7;
  }
LABEL_8:
  if ( CanCastTo < 0 )
  {
    v18 = (unsigned int)CanCastTo;
    v19 = 629LL;
    goto LABEL_17;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<CVirtualDesktopManager>::InternalRelease(&a8);
  return (unsigned int)CanCastTo;
}
