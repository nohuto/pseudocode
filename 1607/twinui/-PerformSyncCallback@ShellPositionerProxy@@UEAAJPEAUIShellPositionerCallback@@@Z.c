/*
 * XREFs of ?PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z @ 0x1800E74C0
 * Callers:
 *     ?GetPosition@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009D610 (-GetPosition@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$PerformCallbackOnView@V_lambda_15a58314189a8a32e7422e6e175f4aab_@@@ShellPositionerHelpers@@YAJPEAUIUnknown@@PEAUIApplicationView@@AEBV_lambda_15a58314189a8a32e7422e6e175f4aab_@@@Z @ 0x18013041C (--$PerformCallbackOnView@V_lambda_15a58314189a8a32e7422e6e175f4aab_@@@ShellPositionerHelpers@@YA.c)
 *     ??$PerformCallbackOnView@V_lambda_df1e69b06d7aecad624f38b6747681e2_@@@ShellPositionerHelpers@@YAJPEAUIUnknown@@PEAUIApplicationView@@AEBV_lambda_df1e69b06d7aecad624f38b6747681e2_@@@Z @ 0x180130578 (--$PerformCallbackOnView@V_lambda_df1e69b06d7aecad624f38b6747681e2_@@@ShellPositionerHelpers@@YA.c)
 * Callees:
 *     ?GetPosition@TabletModePositioner@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18005A2C0 (-GetPosition@TabletModePositioner@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Invoke@?$ShellPositionerCallback@V_lambda_19eb459d8a5fb7a32e98b288bfd43c2b_@@@ShellPositionerHelpers@@UEAAJPEAUIBasicPositioner@@@Z @ 0x180060CC0 (-Invoke@-$ShellPositionerCallback@V_lambda_19eb459d8a5fb7a32e98b288bfd43c2b_@@@ShellPositionerHe.c)
 *     ?GetPositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E8160 (-GetPositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetWindow@CClassicWindowExternal@@UEAAPEAUHWND__@@XZ @ 0x1800EAA70 (-GetWindow@CClassicWindowExternal@@UEAAPEAUHWND__@@XZ.c)
 *     ?GetPosition@CDesktopPositioner@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1800EBF50 (-GetPosition@CDesktopPositioner@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Invoke@?$ShellPositionerCallback@V_lambda_df1e69b06d7aecad624f38b6747681e2_@@@ShellPositionerHelpers@@UEAAJPEAUIBasicPositioner@@@Z @ 0x18012DA60 (-Invoke@-$ShellPositionerCallback@V_lambda_df1e69b06d7aecad624f38b6747681e2_@@@ShellPositionerHe.c)
 *     ?Invoke@?$ShellPositionerCallback@V_lambda_15a58314189a8a32e7422e6e175f4aab_@@@ShellPositionerHelpers@@UEAAJPEAUIBasicPositioner@@@Z @ 0x1801302F0 (-Invoke@-$ShellPositionerCallback@V_lambda_15a58314189a8a32e7422e6e175f4aab_@@@ShellPositionerHe.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellPositionerProxy::PerformSyncCallback(
        ShellPositionerProxy *this,
        struct IShellPositionerCallback *a2)
{
  ShellPositionerManager *v3; // rbx
  struct IApplicationView *v4; // rdx
  int (*v5)(ShellPositionerManager *__hidden, struct IApplicationView *, const struct _GUID *, void **); // rax
  int PositionerForView; // eax
  int v7; // ebx
  TabletModePositioner *v8; // rbx
  __int64 (__fastcall *v9)(__int64, CDesktopPositioner *); // rax
  CClassicWindowExternal *v10; // rcx
  __int64 (*v11)(void); // rax
  HWND Window; // rax
  HWND v13; // rdx
  void **v14; // r9
  const struct _GUID *v15; // r8
  int (*v16)(CDesktopPositioner *__hidden, HWND, const struct _GUID *, void **); // rax
  int Position; // eax
  TabletModePositioner *v18; // rcx
  int v20; // eax
  __int64 v21; // rdx
  int v22; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  TabletModePositioner *v24; // [rsp+50h] [rbp+8h] BYREF

  v24 = 0LL;
  v3 = (ShellPositionerManager *)*((_QWORD *)this + 2);
  v4 = (struct IApplicationView *)*((_QWORD *)this + 3);
  v5 = *(int (**)(ShellPositionerManager *__hidden, struct IApplicationView *, const struct _GUID *, void **))(*(_QWORD *)v3 + 24LL);
  if ( v5 == ShellPositionerManager::GetPositionerForView )
    PositionerForView = ShellPositionerManager::GetPositionerForView(
                          v3,
                          v4,
                          &GUID_474124e2_17d8_4eaa_b9b7_08baf8878ae7,
                          (void **)&v24);
  else
    PositionerForView = ((__int64 (__fastcall *)(ShellPositionerManager *, struct IApplicationView *, GUID *, TabletModePositioner **))v5)(
                          v3,
                          v4,
                          &GUID_474124e2_17d8_4eaa_b9b7_08baf8878ae7,
                          &v24);
  v7 = PositionerForView;
  if ( PositionerForView < 0 )
  {
    v21 = 21LL;
  }
  else
  {
    v8 = v24;
    v9 = *(__int64 (__fastcall **)(__int64, CDesktopPositioner *))(*(_QWORD *)a2 + 24LL);
    if ( (char *)v9 == (char *)&ShellPositionerHelpers::ShellPositionerCallback<_lambda_fac7afde47725998be053a309dc97ed4_>::Invoke )
    {
      v10 = *(CClassicWindowExternal **)(*((_QWORD *)a2 + 5) + 168LL);
      v11 = *(__int64 (**)(void))(*(_QWORD *)v10 + 24LL);
      if ( (char *)v11 == (char *)CClassicWindowExternal::GetWindow )
        Window = CClassicWindowExternal::GetWindow(v10);
      else
        Window = (HWND)v11();
      v13 = Window;
      v14 = (void **)*((_QWORD *)a2 + 8);
      v15 = (const struct _GUID *)((char *)a2 + 48);
      v16 = *(int (**)(CDesktopPositioner *__hidden, HWND, const struct _GUID *, void **))(*(_QWORD *)v8 + 24LL);
      if ( v16 == CDesktopPositioner::GetPosition )
      {
        Position = CDesktopPositioner::GetPosition(v8, v13, v15, v14);
      }
      else if ( (char *)v16 == (char *)TabletModePositioner::GetPosition )
      {
        Position = TabletModePositioner::GetPosition(v8, v13, v15, v14);
      }
      else
      {
        Position = ((__int64 (__fastcall *)(TabletModePositioner *, HWND, const struct _GUID *, void **))v16)(
                     v8,
                     v13,
                     v15,
                     v14);
      }
      v7 = Position;
      if ( Position < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x193,
          (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appview.cpp",
          (const char *)(unsigned int)Position,
          v22);
      else
        v7 = 0;
    }
    else
    {
      if ( (char *)v9 == (char *)ShellPositionerHelpers::ShellPositionerCallback<_lambda_df1e69b06d7aecad624f38b6747681e2_>::Invoke )
      {
        v20 = ShellPositionerHelpers::ShellPositionerCallback<_lambda_df1e69b06d7aecad624f38b6747681e2_>::Invoke(
                a2,
                v24);
      }
      else if ( (char *)v9 == (char *)ShellPositionerHelpers::ShellPositionerCallback<_lambda_15a58314189a8a32e7422e6e175f4aab_>::Invoke )
      {
        v20 = ShellPositionerHelpers::ShellPositionerCallback<_lambda_15a58314189a8a32e7422e6e175f4aab_>::Invoke(
                a2,
                v24);
      }
      else if ( v9 == ShellPositionerHelpers::ShellPositionerCallback<_lambda_19eb459d8a5fb7a32e98b288bfd43c2b_>::Invoke )
      {
        v20 = ShellPositionerHelpers::ShellPositionerCallback<_lambda_19eb459d8a5fb7a32e98b288bfd43c2b_>::Invoke(
                (__int64)a2,
                v24);
      }
      else
      {
        v20 = v9((__int64)a2, v24);
      }
      v7 = v20;
    }
    if ( v7 >= 0 )
    {
      v7 = 0;
      goto LABEL_13;
    }
    v21 = 24LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v21,
    (unsigned int)"shell\\twinui\\shellpositioners\\lib\\positionerproxy.cpp",
    (const char *)(unsigned int)v7,
    v22);
LABEL_13:
  v18 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(TabletModePositioner *))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return (unsigned int)v7;
}
