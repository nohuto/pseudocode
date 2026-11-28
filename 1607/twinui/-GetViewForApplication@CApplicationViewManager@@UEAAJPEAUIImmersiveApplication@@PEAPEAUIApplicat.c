/*
 * XREFs of ?GetViewForApplication@CApplicationViewManager@@UEAAJPEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x18008B070
 * Callers:
 *     ?_HandleViewCreation_EnsureApplicationView@CApplicationManager@@AEAAJPEAUIImmersiveApplicationInternal@@PEAPEAUIApplicationView@@@Z @ 0x1800796C4 (-_HandleViewCreation_EnsureApplicationView@CApplicationManager@@AEAAJPEAUIImmersiveApplicationIn.c)
 *     ?_HandleViewNavigationRequested@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIPropertySet@Collections@Foundation@7@@Z @ 0x180079B00 (-_HandleViewNavigationRequested@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@De.c)
 *     ?ApplicationChanged@CApplicationViewManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1800886B0 (-ApplicationChanged@CApplicationViewManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@.c)
 *     _lambda_9928eb333352994a41c4bfc26d3c15a3_::operator() @ 0x18008DAF0 (_lambda_9928eb333352994a41c4bfc26d3c15a3_--operator().c)
 *     _lambda_6ff91a5acb023164635626d4f2ce69ec_::operator() @ 0x1800CCDAC (_lambda_6ff91a5acb023164635626d4f2ce69ec_--operator().c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x18015A798 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x18015AD3C (-_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z.c)
 *     ?_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x18015AE70 (-_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_9bfcdedc9431ed62816a8472b97e3b70_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180175220 (-Run@-$CTaskWrapper@V_lambda_9bfcdedc9431ed62816a8472b97e3b70_@@@ComTaskPool@Internal@Windows@@U.c)
 *     _lambda_a6f0781d5a0c949f3d6e70d6333b43cc_::operator() @ 0x1802BC094 (_lambda_a6f0781d5a0c949f3d6e70d6333b43cc_--operator().c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009EB70 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIAppSizeConstraintsCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18016A8B0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIAppSize.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VLaunchExecuteCommandBase@@U?$InterfaceList@UIExecuteCommandApplicationHostEnvironment@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180442A68 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VLaunchExecuteCommandBase@@U-$InterfaceList@UIEx.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CApplicationViewManager::GetViewForApplication(
        RTL_SRWLOCK *this,
        struct IImmersiveApplication *a2,
        struct IApplicationView **a3)
{
  __int64 (__fastcall *v6)(CImmersiveApp *__hidden, struct IImmersiveApplication *, int *); // rdx
  char *v7; // r8
  struct IApplicationView *v8; // rsi
  unsigned int v9; // r12d
  void *i; // r14
  int (****v11)(CWin32ApplicationView *__hidden, const struct _GUID *, void **); // rdi
  int (***v12)(CWin32ApplicationView *__hidden, const struct _GUID *, void **); // r10
  int (*v13)(CWin32ApplicationView *__hidden, const struct _GUID *, void **); // rax
  CImmersiveApp *v14; // r11
  void *v15; // r10
  char *v16; // r9
  int v17; // r11d
  int v18; // edi
  __int64 v19; // r9
  __int64 v20; // r10
  int v21; // r11d
  int CanCastTo; // eax
  void *v23; // r10
  char *v24; // r10
  int v25; // r11d
  char *v26; // r9
  int v27; // r11d
  __int64 v28; // r9
  int v29; // r11d
  int v30; // r11d
  CWinRTApplicationView *v31; // rdi
  __int64 (__fastcall *v32)(CWinRTApplicationView *__hidden, struct IImmersiveApplication **); // rax
  __int64 v33; // rcx
  CImmersiveApp *v34; // rcx
  __int64 (__fastcall *v35)(CImmersiveApp *__hidden, struct IImmersiveApplication *, int *); // rax
  struct IImmersiveApplication *v36; // rcx
  int v37; // eax
  int v38; // edi
  struct IApplicationView **v39; // rdi
  CImmersiveApp *v40; // rcx
  void *v41; // rcx
  CImmersiveApp *v43; // [rsp+20h] [rbp-30h] BYREF
  __int64 v44; // [rsp+28h] [rbp-28h] BYREF
  __int64 v45; // [rsp+30h] [rbp-20h] BYREF
  struct IApplicationView *v46; // [rsp+38h] [rbp-18h]
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-10h]
  __int64 v48; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  int v50; // [rsp+90h] [rbp+40h] BYREF
  struct IApplicationView **v51; // [rsp+A0h] [rbp+50h]
  void *v52; // [rsp+A8h] [rbp+58h] BYREF

  v51 = a3;
  v48 = -2LL;
  SRWLock = this + 43;
  AcquireSRWLockShared(this + 43);
  *a3 = 0LL;
  v8 = 0LL;
  v46 = 0LL;
  v9 = -2147319765;
  for ( i = 0LL; !v8 && i < this[45].Ptr; i = (char *)i + 1 )
  {
    v52 = 0LL;
    v11 = (int (****)(CWin32ApplicationView *__hidden, const struct _GUID *, void **))((char *)this[44].Ptr
                                                                                     + 8 * (_QWORD)i);
    v12 = *v11;
    v13 = ***v11;
    if ( v13 == CWin32ApplicationView::QueryInterface )
    {
      v52 = 0LL;
      if ( *(_QWORD *)&GUID_e99a73b1_cde0_477b_91b8_e995fa037387.Data1 == *(_QWORD *)&GUID_7f1f1216_7a0c_41c2_8dbc_8a7c2d1d11e3.Data1
        && *(_QWORD *)GUID_e99a73b1_cde0_477b_91b8_e995fa037387.Data4 == *(_QWORD *)GUID_7f1f1216_7a0c_41c2_8dbc_8a7c2d1d11e3.Data4 )
      {
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<LaunchExecuteCommandBase,Microsoft::WRL::Details::InterfaceList<IExecuteCommandApplicationHostEnvironment,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
          v12,
          v6,
          v7);
        v52 = v15;
        goto LABEL_35;
      }
      v52 = 0LL;
      if ( InlineIsEqualGUID(&GUID_e99a73b1_cde0_477b_91b8_e995fa037387, &GUID_979cde28_2164_437c_b963_55e5d4ac1d02) )
      {
        v7 = v16;
        v52 = v16;
        v18 = v17;
        goto LABEL_16;
      }
      if ( InlineIsEqualGUID(&GUID_e99a73b1_cde0_477b_91b8_e995fa037387, &GUID_1c9f7515_0917_4bde_9997_aa2108d4c4c0) )
      {
        v7 = (char *)(v19 + 8);
        v52 = (void *)(v19 + 8);
        v18 = v21;
      }
      else
      {
        v18 = -2147467262;
      }
      if ( v18 < 0 )
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                      v20 + 128,
                      &GUID_e99a73b1_cde0_477b_91b8_e995fa037387,
                      &v52);
        goto LABEL_15;
      }
    }
    else
    {
      if ( (char *)v13 != (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      {
        v18 = ((__int64 (__fastcall *)(int (***)(CWin32ApplicationView *__hidden, const struct _GUID *, void **), GUID *, void **))v13)(
                *v11,
                &GUID_e99a73b1_cde0_477b_91b8_e995fa037387,
                &v52);
        goto LABEL_33;
      }
      v52 = 0LL;
      if ( InlineIsEqualGUID(&GUID_e99a73b1_cde0_477b_91b8_e995fa037387, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        v52 = v23;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v23 + 8LL))(v23);
        v18 = 0;
        goto LABEL_33;
      }
      if ( InlineIsEqualGUID(&GUID_e99a73b1_cde0_477b_91b8_e995fa037387, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea) )
      {
        v7 = v24;
        v52 = v24;
        v18 = v25;
        goto LABEL_16;
      }
      if ( InlineIsEqualGUID(&GUID_e99a73b1_cde0_477b_91b8_e995fa037387, &GUID_979cde28_2164_437c_b963_55e5d4ac1d02) )
      {
        v7 = v26;
        v52 = v26;
        v18 = v27;
      }
      else if ( InlineIsEqualGUID(
                  &GUID_e99a73b1_cde0_477b_91b8_e995fa037387,
                  &GUID_1c9f7515_0917_4bde_9997_aa2108d4c4c0) )
      {
        v7 = (char *)(v28 + 8);
        v52 = (void *)(v28 + 8);
        v18 = v29;
      }
      else
      {
        v18 = -2147467262;
      }
      if ( v18 < 0 )
      {
        if ( !InlineIsEqualGUID(&GUID_e99a73b1_cde0_477b_91b8_e995fa037387, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387) )
        {
          CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(
                        (Microsoft::WRL::FtmBase *)(v7 + 8),
                        &GUID_e99a73b1_cde0_477b_91b8_e995fa037387,
                        &v52);
LABEL_15:
          v18 = CanCastTo;
          v7 = (char *)v52;
LABEL_16:
          if ( v18 < 0 )
            goto LABEL_66;
          goto LABEL_17;
        }
        v52 = v7;
        v18 = v30;
      }
    }
LABEL_17:
    (*(void (__fastcall **)(char *))(*(_QWORD *)v7 + 8LL))(v7);
LABEL_33:
    if ( v18 < 0 )
      goto LABEL_66;
    v14 = 0LL;
LABEL_35:
    v43 = v14;
    v31 = (CWinRTApplicationView *)v52;
    if ( v14 )
    {
      v43 = v14;
      (*(void (__fastcall **)(CImmersiveApp *))(*(_QWORD *)v14 + 16LL))(v14);
    }
    v32 = *(__int64 (__fastcall **)(CWinRTApplicationView *__hidden, struct IImmersiveApplication **))(*(_QWORD *)v31 + 24LL);
    if ( v32 == CWinRTApplicationView::GetApplication )
    {
      if ( !*((_QWORD *)v31 + 5) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1D3,
          (unsigned int)"shell\\twinui\\appviewmanager\\lib\\winrtappview.cpp",
          (const char *)0x8007139FLL,
          (int)v43);
        goto LABEL_64;
      }
      v33 = *((_QWORD *)v31 + 5);
      if ( v33 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 8LL))(v33);
      v34 = (CImmersiveApp *)*((_QWORD *)v31 + 5);
      v43 = v34;
    }
    else
    {
      if ( (int)v32(v31, &v43) < 0 )
        goto LABEL_64;
      v34 = v43;
    }
    v35 = *(__int64 (__fastcall **)(CImmersiveApp *__hidden, struct IImmersiveApplication *, int *))(*(_QWORD *)v34 + 104LL);
    v6 = CImmersiveApp::IsEqualByApp;
    if ( v35 == CImmersiveApp::IsEqualByApp )
    {
      v36 = (CImmersiveApp *)((char *)v34 - 72);
      if ( v36 && a2 )
      {
        if ( v36 == a2 )
        {
          v37 = 1;
LABEL_57:
          v50 = v37;
          goto LABEL_60;
        }
        v45 = 0LL;
        v44 = 0LL;
        if ( (**(int (__fastcall ***)(struct IImmersiveApplication *, GUID *, __int64 *))v36)(
               v36,
               &GUID_00000000_0000_0000_c000_000000000046,
               &v45) >= 0 )
        {
          v38 = (**(__int64 (__fastcall ***)(struct IImmersiveApplication *, GUID *, __int64 *))a2)(
                  a2,
                  &GUID_00000000_0000_0000_c000_000000000046,
                  &v44);
          if ( v38 >= 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
          if ( v38 >= 0 && v45 == v44 )
          {
            v37 = 1;
            goto LABEL_57;
          }
        }
      }
      v37 = 0;
      goto LABEL_57;
    }
    if ( (int)v35(v34, a2, &v50) >= 0 )
    {
      v37 = v50;
LABEL_60:
      if ( v37 )
      {
        v39 = (struct IApplicationView **)((char *)this[44].Ptr + 8 * (_QWORD)i);
        if ( *v39 )
          (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)*v39 + 8LL))(*v39);
        v8 = *v39;
        v46 = *v39;
        v9 = 0;
      }
    }
LABEL_64:
    v40 = v43;
    if ( v43 )
    {
      v43 = 0LL;
      (*(void (__fastcall **)(CImmersiveApp *))(*(_QWORD *)v40 + 16LL))(v40);
    }
LABEL_66:
    v41 = v52;
    if ( v52 )
    {
      v52 = 0LL;
      (*(void (__fastcall **)(void *, __int64 (__fastcall *)(CImmersiveApp *__hidden, struct IImmersiveApplication *, int *), char *))(*(_QWORD *)v41 + 16LL))(
        v41,
        v6,
        v7);
    }
  }
  v46 = 0LL;
  *v51 = v8;
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  return v9;
}
