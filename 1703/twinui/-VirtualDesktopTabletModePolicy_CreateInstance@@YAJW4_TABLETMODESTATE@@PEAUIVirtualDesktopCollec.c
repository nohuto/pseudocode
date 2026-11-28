/*
 * XREFs of ?VirtualDesktopTabletModePolicy_CreateInstance@@YAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x1800373D8
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x180078590 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 * Callees:
 *     ??$MakeAndInitialize@VVirtualDesktopTabletModePolicy@@V1@AEAW4_TABLETMODESTATE@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopTabletModePolicy@@AEAW4_TABLETMODESTATE@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopLock@@@Z @ 0x1800370C4 (--$MakeAndInitialize@VVirtualDesktopTabletModePolicy@@V1@AEAW4_TABLETMODESTATE@@AEAPEAUIVirtualD.c)
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopAnimationSyncNotifications@@@WRL@Microsoft@@IEAAKXZ @ 0x1800372E0 (-InternalRelease@-$ComPtr@VVirtualDesktopAnimationSyncNotifications@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057230 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall VirtualDesktopTabletModePolicy_CreateInstance(
        _TABLETMODESTATE tabletModeState,
        IVirtualDesktopCollection *desktopCollection,
        IVirtualDesktopManagerPrivate *desktopManager,
        IVirtualDesktopVisibilityPolicy *desktopVisibilityPolicy,
        IVirtualDesktopLock *lock,
        const _GUID *ppv,
        void **spThis)
{
  void **v7; // rdi
  HRESULT v8; // eax
  HRESULT CanCastTo; // ebx
  const _GUID *v10; // rcx
  const _GUID *v11; // r9
  const _GUID *v12; // rcx
  const _GUID *v14; // r9
  void **v15; // rcx
  void *retaddr; // [rsp+48h] [rbp+18h]
  _TABLETMODESTATE arg1; // [rsp+50h] [rbp+20h] BYREF
  IVirtualDesktopCollection *arg2; // [rsp+58h] [rbp+28h] BYREF
  IVirtualDesktopManagerPrivate *arg3; // [rsp+60h] [rbp+30h] BYREF
  IVirtualDesktopVisibilityPolicy *arg4; // [rsp+68h] [rbp+38h] BYREF

  arg4 = desktopVisibilityPolicy;
  arg3 = desktopManager;
  arg2 = desktopCollection;
  arg1 = tabletModeState;
  v7 = spThis;
  spThis = 0LL;
  *v7 = 0LL;
  Microsoft::WRL::ComPtr<VirtualDesktopAnimationSyncNotifications>::InternalRelease((Microsoft::WRL::ComPtr<VirtualDesktopAnimationSyncNotifications> *)&spThis);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopTabletModePolicy,VirtualDesktopTabletModePolicy,enum _TABLETMODESTATE &,IVirtualDesktopCollection * &,IVirtualDesktopManagerPrivate * &,IVirtualDesktopVisibilityPolicy * &,IVirtualDesktopLock * &>(
         (VirtualDesktopTabletModePolicy **)&spThis,
         &arg1,
         &arg2,
         (IVirtualDesktopWindowMoveManager **)&arg3,
         &arg4,
         (IVirtualDesktopWindowMoveManager **)&lock);
  CanCastTo = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x97u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp",
      v8);
    goto LABEL_8;
  }
  *v7 = 0LL;
  if ( InlineIsEqualGUID(&GUID_1a147df6_551e_4e5a_b227_8a9ad37f7f78, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v15 = spThis;
    *v7 = spThis;
    (*((void (__fastcall **)(void **))*v15 + 1))(v15);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v10, v11) || InlineIsEqualGUID(v12, &GUID_56b32065_0bb3_42e2_975d_a559de1316e8) )
    {
      CanCastTo = 0;
      *v7 = spThis;
LABEL_5:
      (*(void (__fastcall **)(void *))(*(_QWORD *)*v7 + 8LL))(*v7);
      goto LABEL_6;
    }
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(spThis + 1), v14, v7);
    if ( CanCastTo >= 0 )
      goto LABEL_5;
  }
LABEL_6:
  if ( CanCastTo < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x98u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp",
      CanCastTo);
LABEL_8:
  Microsoft::WRL::ComPtr<VirtualDesktopAnimationSyncNotifications>::InternalRelease((Microsoft::WRL::ComPtr<VirtualDesktopAnimationSyncNotifications> *)&spThis);
  return (unsigned int)CanCastTo;
}
