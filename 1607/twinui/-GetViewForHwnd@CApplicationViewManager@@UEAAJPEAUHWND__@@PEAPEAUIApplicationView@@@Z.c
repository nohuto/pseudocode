/*
 * XREFs of ?GetViewForHwnd@CApplicationViewManager@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z @ 0x18008AA20
 * Callers:
 *     ?OnHotkey@CShellSnapComponent@@UEAAX_K_J@Z @ 0x18005AA80 (-OnHotkey@CShellSnapComponent@@UEAAX_K_J@Z.c)
 *     ?_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z @ 0x18005AB94 (-_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@.c)
 *     ?SnapWindow@CShellSnapComponent@@UEAAJPEAUHWND__@@PEBUtagRECT@@K@Z @ 0x18005ADE0 (-SnapWindow@CShellSnapComponent@@UEAAJPEAUHWND__@@PEBUtagRECT@@K@Z.c)
 *     _lambda_4ec0d0aedae2454e9a5895c6518b92e7_::operator() @ 0x180060910 (_lambda_4ec0d0aedae2454e9a5895c6518b92e7_--operator().c)
 *     ?OnShellWindowManagementCallout@WindowManagementEvents@@AEAA_JQEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z @ 0x180066438 (-OnShellWindowManagementCallout@WindowManagementEvents@@AEAA_JQEAU_SHELL_WINDOWMANAGEMENT_CALLOU.c)
 *     ?GetRootSwitchableOwner@CWin32ApplicationView@@UEAAJPEAPEAUIApplicationView@@@Z @ 0x18009D030 (-GetRootSwitchableOwner@CWin32ApplicationView@@UEAAJPEAPEAUIApplicationView@@@Z.c)
 *     _lambda_3835a7984e75d1bf2888b802f51d450a_::operator() @ 0x1800CCD04 (_lambda_3835a7984e75d1bf2888b802f51d450a_--operator().c)
 *     ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x1800FEB0C (-OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_I.c)
 *     ?GetViewForWindow@JointResize@@AEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z @ 0x180100A24 (-GetViewForWindow@JointResize@@AEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z.c)
 *     ?IsWindowCloaked@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@@Z @ 0x18010CC40 (-IsWindowCloaked@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_9bfcdedc9431ed62816a8472b97e3b70_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180175220 (-Run@-$CTaskWrapper@V_lambda_9bfcdedc9431ed62816a8472b97e3b70_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?Run@?$CTaskWrapper@V_lambda_818e1247758777a74d4013294a5c3000_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18017A0D0 (-Run@-$CTaskWrapper@V_lambda_818e1247758777a74d4013294a5c3000_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?Run@?$CTaskWrapper@V_lambda_7f98d2e01e22d2c20437399d24fb9aeb_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18017EC40 (-Run@-$CTaskWrapper@V_lambda_7f98d2e01e22d2c20437399d24fb9aeb_@@@ComTaskPool@Internal@Windows@@U.c)
 *     _lambda_9f71eda36ca10b7a9df05b3a31bdd31f_::operator() @ 0x18017F7A4 (_lambda_9f71eda36ca10b7a9df05b3a31bdd31f_--operator().c)
 *     ?GetOwnerAppView@CApplicationViewManager@@UEAAJPEAUIApplicationView@@PEAPEAU2@@Z @ 0x1802BC6F0 (-GetOwnerAppView@CApplicationViewManager@@UEAAJPEAUIApplicationView@@PEAPEAU2@@Z.c)
 *     ?WindowEnterpriseIdChanged@CApplicationViewManager@@UEAAJPEAUHWND__@@@Z @ 0x1802BD050 (-WindowEnterpriseIdChanged@CApplicationViewManager@@UEAAJPEAUHWND__@@@Z.c)
 *     ?WindowShowEnterpriseIndicatorChanged@CApplicationViewManager@@UEAAJPEAUHWND__@@@Z @ 0x1802BD140 (-WindowShowEnterpriseIndicatorChanged@CApplicationViewManager@@UEAAJPEAUHWND__@@@Z.c)
 *     ?EnumerateOwnershipTree@CWin32ApplicationView@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1802BE3A0 (-EnumerateOwnershipTree@CWin32ApplicationView@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009EB70 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetApplication@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveApplication@@@Z @ 0x18009EEA0 (-GetApplication@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveApplication@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VLaunchExecuteCommandBase@@U?$InterfaceList@UIExecuteCommandApplicationHostEnvironment@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180442A68 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VLaunchExecuteCommandBase@@U-$InterfaceList@UIEx.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CApplicationViewManager::GetViewForHwnd(RTL_SRWLOCK *this, HWND a2, struct IApplicationView **a3)
{
  struct IApplicationView *v5; // r14
  unsigned int v6; // r12d
  void *v7; // r15
  HWND v8; // rbx
  int (***v9)(CWin32ApplicationView *__hidden, const struct _GUID *, void **); // rsi
  int (**v10)(CWin32ApplicationView *__hidden, const struct _GUID *, void **); // r8
  int (*v11)(CWin32ApplicationView *__hidden, const struct _GUID *, void **); // rax
  _QWORD **v12; // r10
  _QWORD **v13; // r8
  int v14; // r9d
  int CanCastTo; // edi
  __int64 v16; // r8
  int v17; // r9d
  __int64 v18; // r8
  int v19; // r9d
  _QWORD **v20; // r8
  int v21; // r9d
  __int64 v22; // r8
  int v23; // r9d
  __int64 (__fastcall *v24)(CWin32ApplicationView *__hidden, HWND *); // rax
  __int64 v25; // rax
  CWinRTApplicationView *v26; // rcx
  int (*v27)(CWin32ApplicationView *__hidden, const struct _GUID *, void **); // rax
  __int64 v28; // r9
  CWinRTApplicationView *v29; // r8
  int v30; // edi
  CWinRTApplicationView *v31; // r9
  __int64 v32; // r9
  __int64 (__fastcall *v33)(CWinRTApplicationView *__hidden, struct IImmersiveApplication **); // rax
  int Application; // eax
  struct IImmersiveApplication *v35; // rdi
  __int64 (__fastcall *v36)(CImmersiveApp *__hidden, HWND, int *); // rax
  __int64 v37; // rcx
  struct IImmersiveApplication *v38; // rcx
  char v39; // di
  CWinRTApplicationView *v40; // rcx
  void *v41; // rcx
  struct IApplicationView **v42; // rdi
  CWinRTApplicationView *v44; // [rsp+20h] [rbp-48h] BYREF
  struct IImmersiveApplication *v45; // [rsp+28h] [rbp-40h] BYREF
  __int64 v46; // [rsp+30h] [rbp-38h] BYREF
  struct IApplicationView *v47; // [rsp+38h] [rbp-30h]
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-28h]
  __int64 v49; // [rsp+48h] [rbp-20h]
  HWND v50; // [rsp+50h] [rbp-18h] BYREF
  __int64 v51; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]
  BOOL v53; // [rsp+B0h] [rbp+48h] BYREF
  HWND v54; // [rsp+B8h] [rbp+50h]
  struct IApplicationView **v55; // [rsp+C0h] [rbp+58h]
  void *v56; // [rsp+C8h] [rbp+60h] BYREF

  v55 = a3;
  v54 = a2;
  v49 = -2LL;
  SRWLock = this + 43;
  AcquireSRWLockShared(this + 43);
  *a3 = 0LL;
  v5 = 0LL;
  v47 = 0LL;
  v6 = -2147319765;
  v7 = 0LL;
  v8 = v54;
  while ( !v5 && v7 < this[45].Ptr )
  {
    v9 = (int (***)(CWin32ApplicationView *__hidden, const struct _GUID *, void **))*((_QWORD *)this[44].Ptr + (_QWORD)v7);
    v53 = 0;
    v56 = 0LL;
    v44 = 0LL;
    v10 = *v9;
    v11 = **v9;
    if ( v11 == CWin32ApplicationView::QueryInterface )
    {
      v56 = 0LL;
      if ( *(_QWORD *)&GUID_f3527610_c76d_4316_ac8e_28651acf3df3.Data1 == *(_QWORD *)&GUID_7f1f1216_7a0c_41c2_8dbc_8a7c2d1d11e3.Data1
        && *(_QWORD *)GUID_f3527610_c76d_4316_ac8e_28651acf3df3.Data4 == *(_QWORD *)GUID_7f1f1216_7a0c_41c2_8dbc_8a7c2d1d11e3.Data4 )
      {
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<LaunchExecuteCommandBase,Microsoft::WRL::Details::InterfaceList<IExecuteCommandApplicationHostEnvironment,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
          v9,
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface,
          v10);
        v12 = v9;
        v56 = v9;
        goto LABEL_36;
      }
      v56 = 0LL;
      if ( InlineIsEqualGUID(&GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &GUID_979cde28_2164_437c_b963_55e5d4ac1d02) )
      {
        v12 = v13;
        v56 = v13;
        CanCastTo = v14;
        if ( v14 < 0 )
          goto LABEL_35;
        goto LABEL_17;
      }
      if ( InlineIsEqualGUID(&GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &GUID_1c9f7515_0917_4bde_9997_aa2108d4c4c0) )
      {
        v12 = (_QWORD **)(v16 + 8);
        v56 = (void *)(v16 + 8);
        CanCastTo = v17;
      }
      else
      {
        CanCastTo = -2147467262;
      }
      if ( CanCastTo < 0 )
      {
        v12 = v9 + 15;
LABEL_16:
        CanCastTo = v17;
        v56 = v12;
      }
    }
    else
    {
      if ( (char *)v11 != (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      {
        CanCastTo = ((__int64 (__fastcall *)(int (***)(CWin32ApplicationView *__hidden, const struct _GUID *, void **), GUID *, void **))v11)(
                      v9,
                      &GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
                      &v56);
        goto LABEL_34;
      }
      v56 = 0LL;
      if ( InlineIsEqualGUID(&GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        v56 = v9;
        (*(void (__fastcall **)(int (***)(CWin32ApplicationView *__hidden, const struct _GUID *, void **)))(v18 + 8))(v9);
        CanCastTo = 0;
        goto LABEL_34;
      }
      if ( InlineIsEqualGUID(&GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea) )
      {
        v12 = v9;
        v56 = v9;
        CanCastTo = v19;
        goto LABEL_30;
      }
      if ( InlineIsEqualGUID(&GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &GUID_979cde28_2164_437c_b963_55e5d4ac1d02) )
      {
        v12 = v20;
        v56 = v20;
        CanCastTo = v21;
      }
      else if ( InlineIsEqualGUID(
                  &GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
                  &GUID_1c9f7515_0917_4bde_9997_aa2108d4c4c0) )
      {
        v12 = (_QWORD **)(v22 + 8);
        v56 = (void *)(v22 + 8);
        CanCastTo = v23;
      }
      else
      {
        CanCastTo = -2147467262;
      }
      if ( CanCastTo < 0 )
      {
        if ( !InlineIsEqualGUID(&GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387) )
        {
          CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(
                        (Microsoft::WRL::FtmBase *)(v12 + 1),
                        &GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
                        &v56);
          v12 = (_QWORD **)v56;
LABEL_30:
          if ( CanCastTo < 0 )
            goto LABEL_43;
          goto LABEL_17;
        }
        goto LABEL_16;
      }
    }
LABEL_17:
    ((void (__fastcall *)(_QWORD **))(*v12)[1])(v12);
LABEL_34:
    v12 = (_QWORD **)v56;
LABEL_35:
    if ( CanCastTo < 0 )
    {
LABEL_43:
      v26 = v44;
      if ( v44 )
      {
        v44 = 0LL;
        (*(void (__fastcall **)(CWinRTApplicationView *))(*(_QWORD *)v26 + 16LL))(v26);
      }
      v27 = **v9;
      if ( (char *)v27 != (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      {
        v30 = ((__int64 (__fastcall *)(int (***)(CWin32ApplicationView *__hidden, const struct _GUID *, void **), GUID *, CWinRTApplicationView **))v27)(
                v9,
                &GUID_e99a73b1_cde0_477b_91b8_e995fa037387,
                &v44);
        goto LABEL_62;
      }
      v44 = 0LL;
      if ( !InlineIsEqualGUID(&GUID_e99a73b1_cde0_477b_91b8_e995fa037387, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        if ( InlineIsEqualGUID(&GUID_e99a73b1_cde0_477b_91b8_e995fa037387, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea) )
        {
          v29 = (CWinRTApplicationView *)v9;
          v44 = (CWinRTApplicationView *)v9;
          v30 = 0;
          goto LABEL_58;
        }
        if ( InlineIsEqualGUID(&GUID_e99a73b1_cde0_477b_91b8_e995fa037387, &GUID_979cde28_2164_437c_b963_55e5d4ac1d02) )
        {
          v29 = v31;
          v44 = v31;
          v30 = 0;
        }
        else if ( InlineIsEqualGUID(
                    &GUID_e99a73b1_cde0_477b_91b8_e995fa037387,
                    &GUID_1c9f7515_0917_4bde_9997_aa2108d4c4c0) )
        {
          v29 = (CWinRTApplicationView *)(v32 + 8);
          v44 = (CWinRTApplicationView *)(v32 + 8);
          v30 = 0;
        }
        else
        {
          v30 = -2147467262;
        }
        if ( v30 >= 0 )
          goto LABEL_59;
        if ( InlineIsEqualGUID(&GUID_e99a73b1_cde0_477b_91b8_e995fa037387, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387) )
        {
          v44 = v29;
          v30 = 0;
          goto LABEL_59;
        }
        v30 = Microsoft::WRL::FtmBase::CanCastTo(
                (CWinRTApplicationView *)((char *)v29 + 8),
                &GUID_e99a73b1_cde0_477b_91b8_e995fa037387,
                (void **)&v44);
        v29 = v44;
LABEL_58:
        if ( v30 >= 0 )
        {
LABEL_59:
          (*(void (__fastcall **)(CWinRTApplicationView *))(*(_QWORD *)v29 + 8LL))(v29);
LABEL_62:
          if ( v30 >= 0 )
          {
            v45 = 0LL;
            v33 = *(__int64 (__fastcall **)(CWinRTApplicationView *__hidden, struct IImmersiveApplication **))(*(_QWORD *)v44 + 24LL);
            if ( v33 == CWinRTApplicationView::GetApplication )
              Application = CWinRTApplicationView::GetApplication(v44, &v45);
            else
              Application = v33(v44, &v45);
            if ( Application >= 0 )
            {
              v35 = v45;
              v36 = *(__int64 (__fastcall **)(CImmersiveApp *__hidden, HWND, int *))(*(_QWORD *)v45 + 96LL);
              if ( v36 == CImmersiveApp::IsEqualByHwnd )
              {
                AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
                v50 = v8;
                v51 = 0LL;
                v53 = (*(unsigned __int8 (__fastcall **)(__int64, HWND *, __int64))(*((_QWORD *)v35 + 1) + 296LL))(
                        (__int64)v35 + 8,
                        &v50,
                        2LL) != 0;
                v37 = v51;
                if ( v51 )
                {
                  v51 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
                }
                ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
              }
              else
              {
                v36(v45, v8, &v53);
              }
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x3D,
                (unsigned int)"shell\\twinui\\appviewmanager\\lib\\util.cpp",
                (const char *)(unsigned int)Application,
                (int)v44);
            }
            v38 = v45;
            if ( v45 )
            {
              v45 = 0LL;
              (*(void (__fastcall **)(struct IImmersiveApplication *))(*(_QWORD *)v38 + 16LL))(v38);
            }
          }
        }
LABEL_75:
        if ( v53 )
          goto LABEL_76;
        goto LABEL_77;
      }
      v44 = (CWinRTApplicationView *)v9;
      (*(void (__fastcall **)(int (***)(CWin32ApplicationView *__hidden, const struct _GUID *, void **)))(v28 + 8))(v9);
      v30 = 0;
      goto LABEL_62;
    }
LABEL_36:
    v24 = (__int64 (__fastcall *)(CWin32ApplicationView *__hidden, HWND *))(*v12)[3];
    if ( v24 == CWin32ApplicationView::GetWindow )
    {
      v25 = (*(__int64 (__fastcall **)(_QWORD *))(*v12[6] + 24LL))(v12[6]);
      v46 = v25;
    }
    else
    {
      if ( (int)v24((CWin32ApplicationView *)v12, (HWND *)&v46) < 0 )
        goto LABEL_75;
      v25 = v46;
    }
    if ( v8 == (HWND)v25 )
    {
      v53 = 1;
LABEL_76:
      v39 = 1;
      goto LABEL_78;
    }
    v53 = 0;
LABEL_77:
    v39 = 0;
LABEL_78:
    v40 = v44;
    if ( v44 )
    {
      v44 = 0LL;
      (*(void (__fastcall **)(CWinRTApplicationView *))(*(_QWORD *)v40 + 16LL))(v40);
    }
    v41 = v56;
    if ( v56 )
    {
      v56 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v41 + 16LL))(v41);
    }
    if ( v39 )
    {
      v42 = (struct IApplicationView **)((char *)this[44].Ptr + 8 * (_QWORD)v7);
      if ( *v42 )
        (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)*v42 + 8LL))(*v42);
      v5 = *v42;
      v47 = *v42;
      v6 = 0;
    }
    v7 = (char *)v7 + 1;
  }
  v47 = 0LL;
  *v55 = v5;
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  return v6;
}
