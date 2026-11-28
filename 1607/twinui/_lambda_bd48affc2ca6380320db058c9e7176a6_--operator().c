/*
 * XREFs of _lambda_bd48affc2ca6380320db058c9e7176a6_::operator() @ 0x18009BEA0
 * Callers:
 *     ??$LambdaEnumWindowsProc@V_lambda_bd48affc2ca6380320db058c9e7176a6_@@@EnumWindowsHelpers@@YAHPEAUHWND__@@_J@Z @ 0x18009B240 (--$LambdaEnumWindowsProc@V_lambda_bd48affc2ca6380320db058c9e7176a6_@@@EnumWindowsHelpers@@YAHPEA.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009EB70 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180144E2C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPo.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VLaunchExecuteCommandBase@@U?$InterfaceList@UIExecuteCommandApplicationHostEnvironment@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180442A68 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VLaunchExecuteCommandBase@@U-$InterfaceList@UIEx.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall lambda_bd48affc2ca6380320db058c9e7176a6_::operator()(int **a1, HWND a2)
{
  HWND v2; // rsi
  int **v3; // r12
  unsigned int v4; // edi
  unsigned __int64 v5; // r15
  int *v6; // rax
  int (***v7)(CWin32ApplicationView *__hidden, const struct _GUID *, void **); // r13
  int (**v8)(CWin32ApplicationView *__hidden, const struct _GUID *, void **); // r8
  int (*v9)(CWin32ApplicationView *__hidden, const struct _GUID *, void **); // rax
  CWin32ApplicationView *v10; // r10
  char *v11; // r8
  char *v12; // r10
  int CanCastTo; // ebx
  __int64 v14; // r8
  __int64 v15; // r8
  char *v16; // r8
  __int64 v17; // r8
  __int64 (__fastcall *v18)(CWin32ApplicationView *__hidden, HWND *); // rax
  __int64 v19; // rax
  void *v20; // rcx
  int (*v21)(CWin32ApplicationView *__hidden, const struct _GUID *, void **); // rax
  __int64 v22; // r9
  char *v23; // r8
  int v24; // ebx
  char *v25; // r9
  __int64 v26; // r9
  _QWORD *v27; // rbx
  __int64 (__fastcall *v28)(CWinRTApplicationView *__hidden, struct IImmersiveApplication **); // rax
  int v29; // eax
  __int64 v30; // rcx
  _QWORD *v31; // rbx
  __int64 (__fastcall *v32)(CImmersiveApp *, HWND, int *); // rax
  __int64 v33; // rcx
  _QWORD *v34; // rcx
  char v35; // bl
  void *v36; // rcx
  void *v37; // rcx
  int v38; // eax
  unsigned int i; // r14d
  CEnumerableObjectCollection *v40; // rsi
  __int64 (__fastcall *v41)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **); // rax
  int (***v42)(CWin32ApplicationView *__hidden, const struct _GUID *, void **); // rbx
  int v43; // eax
  __int64 (__fastcall ***v44)(_QWORD, GUID *, int (****)(CWin32ApplicationView *__hidden, const struct _GUID *, void **)); // rcx
  int v45; // ebx
  int (***v46)(CWin32ApplicationView *__hidden, const struct _GUID *, void **); // rcx
  __int64 v47; // r8
  __int64 (__fastcall *v48)(CEnumerableObjectCollection *, struct IUnknown *); // rax
  unsigned __int64 v49; // rcx
  __int64 v50; // r14
  int v51; // ebx
  unsigned __int64 v52; // r8
  unsigned __int64 v53; // rsi
  unsigned __int64 v54; // rax
  unsigned __int64 v55; // rbx
  char *v56; // r15
  unsigned __int64 v57; // r12
  __int64 v58; // rdx
  int (****v59)(CWin32ApplicationView *__hidden, const struct _GUID *, void **); // rdx
  int v61; // [rsp+20h] [rbp-69h]
  void *v62; // [rsp+30h] [rbp-59h] BYREF
  void *v63; // [rsp+38h] [rbp-51h] BYREF
  int (***v64)(CWin32ApplicationView *__hidden, const struct _GUID *, void **); // [rsp+40h] [rbp-49h] BYREF
  _QWORD *v65; // [rsp+48h] [rbp-41h] BYREF
  unsigned int v66; // [rsp+50h] [rbp-39h] BYREF
  __int64 v67; // [rsp+58h] [rbp-31h] BYREF
  __int64 v68; // [rsp+60h] [rbp-29h] BYREF
  __int64 v69; // [rsp+68h] [rbp-21h] BYREF
  LPMALLOC ppMalloc; // [rsp+70h] [rbp-19h] BYREF
  __int64 v71; // [rsp+78h] [rbp-11h]
  int (***v72)(CWin32ApplicationView *__hidden, const struct _GUID *, void **); // [rsp+80h] [rbp-9h] BYREF
  HWND v73; // [rsp+88h] [rbp-1h] BYREF
  __int64 v74; // [rsp+90h] [rbp+7h]
  __int64 v75; // [rsp+98h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  BOOL v79; // [rsp+108h] [rbp+7Fh] BYREF

  v75 = -2LL;
  v2 = a2;
  v3 = a1;
  v4 = 0;
  v5 = 0LL;
  v71 = 0LL;
  if ( **a1 < 0 )
    goto LABEL_142;
  do
  {
    v6 = v3[1];
    if ( v5 >= *((_QWORD *)v6 + 58) )
      break;
    v7 = *(int (****)(CWin32ApplicationView *__hidden, const struct _GUID *, void **))(*((_QWORD *)v6 + 57) + 8 * v5);
    v72 = v7;
    if ( v7 )
      ((void (__fastcall *)(int (***)(CWin32ApplicationView *__hidden, const struct _GUID *, void **)))(*v7)[1])(v7);
    v79 = 0;
    v62 = 0LL;
    v63 = 0LL;
    v8 = *v7;
    v9 = **v7;
    if ( v9 == CWin32ApplicationView::QueryInterface )
    {
      v62 = 0LL;
      if ( *(_QWORD *)&GUID_f3527610_c76d_4316_ac8e_28651acf3df3.Data1 == *(_QWORD *)&GUID_7f1f1216_7a0c_41c2_8dbc_8a7c2d1d11e3.Data1
        && *(_QWORD *)GUID_f3527610_c76d_4316_ac8e_28651acf3df3.Data4 == *(_QWORD *)GUID_7f1f1216_7a0c_41c2_8dbc_8a7c2d1d11e3.Data4 )
      {
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<LaunchExecuteCommandBase,Microsoft::WRL::Details::InterfaceList<IExecuteCommandApplicationHostEnvironment,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
          v7,
          a2,
          v8);
        v10 = (CWin32ApplicationView *)v7;
        v62 = v7;
        goto LABEL_35;
      }
      v62 = 0LL;
      if ( InlineIsEqualGUID(&GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &GUID_979cde28_2164_437c_b963_55e5d4ac1d02) )
      {
        v12 = v11;
        v62 = v11;
        CanCastTo = 0;
LABEL_17:
        (*(void (__fastcall **)(char *))(*(_QWORD *)v12 + 8LL))(v12);
        goto LABEL_34;
      }
      if ( InlineIsEqualGUID(&GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &GUID_1c9f7515_0917_4bde_9997_aa2108d4c4c0) )
      {
        v12 = (char *)(v14 + 8);
        v62 = (void *)(v14 + 8);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = -2147467262;
      }
      if ( CanCastTo >= 0 )
        goto LABEL_17;
      v12 = (char *)(v7 + 15);
LABEL_16:
      CanCastTo = 0;
      v62 = v12;
      goto LABEL_17;
    }
    if ( (char *)v9 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      v62 = 0LL;
      if ( !InlineIsEqualGUID(&GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        if ( InlineIsEqualGUID(&GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea) )
        {
          v12 = (char *)v7;
          v62 = v7;
          CanCastTo = 0;
        }
        else
        {
          if ( InlineIsEqualGUID(&GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &GUID_979cde28_2164_437c_b963_55e5d4ac1d02) )
          {
            v12 = v16;
            v62 = v16;
            CanCastTo = 0;
          }
          else if ( InlineIsEqualGUID(
                      &GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
                      &GUID_1c9f7515_0917_4bde_9997_aa2108d4c4c0) )
          {
            v12 = (char *)(v17 + 8);
            v62 = (void *)(v17 + 8);
            CanCastTo = 0;
          }
          else
          {
            CanCastTo = -2147467262;
          }
          if ( CanCastTo >= 0 )
            goto LABEL_17;
          if ( InlineIsEqualGUID(&GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387) )
            goto LABEL_16;
          CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(
                        (Microsoft::WRL::FtmBase *)(v12 + 8),
                        &GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
                        &v62);
          v12 = (char *)v62;
        }
        if ( CanCastTo < 0 )
          goto LABEL_42;
        goto LABEL_17;
      }
      v62 = v7;
      (*(void (__fastcall **)(int (***)(CWin32ApplicationView *__hidden, const struct _GUID *, void **)))(v15 + 8))(v7);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = ((__int64 (__fastcall *)(int (***)(CWin32ApplicationView *__hidden, const struct _GUID *, void **), GUID *, void **))v9)(
                    v7,
                    &GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
                    &v62);
    }
LABEL_34:
    v10 = (CWin32ApplicationView *)v62;
    if ( CanCastTo < 0 )
    {
LABEL_42:
      v20 = v63;
      if ( v63 )
      {
        v63 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
      }
      v21 = **v7;
      if ( (char *)v21 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      {
        v63 = 0LL;
        if ( !InlineIsEqualGUID(&GUID_e99a73b1_cde0_477b_91b8_e995fa037387, &GUID_00000000_0000_0000_c000_000000000046) )
        {
          if ( InlineIsEqualGUID(&GUID_e99a73b1_cde0_477b_91b8_e995fa037387, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea) )
          {
            v23 = (char *)v7;
            v63 = v7;
            v24 = 0;
            goto LABEL_57;
          }
          if ( InlineIsEqualGUID(&GUID_e99a73b1_cde0_477b_91b8_e995fa037387, &GUID_979cde28_2164_437c_b963_55e5d4ac1d02) )
          {
            v23 = v25;
            v63 = v25;
            v24 = 0;
          }
          else if ( InlineIsEqualGUID(
                      &GUID_e99a73b1_cde0_477b_91b8_e995fa037387,
                      &GUID_1c9f7515_0917_4bde_9997_aa2108d4c4c0) )
          {
            v23 = (char *)(v26 + 8);
            v63 = (void *)(v26 + 8);
            v24 = 0;
          }
          else
          {
            v24 = -2147467262;
          }
          if ( v24 >= 0 )
            goto LABEL_58;
          if ( InlineIsEqualGUID(&GUID_e99a73b1_cde0_477b_91b8_e995fa037387, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387) )
          {
            v63 = v23;
            v24 = 0;
            goto LABEL_58;
          }
          v24 = Microsoft::WRL::FtmBase::CanCastTo(
                  (Microsoft::WRL::FtmBase *)(v23 + 8),
                  &GUID_e99a73b1_cde0_477b_91b8_e995fa037387,
                  &v63);
          v23 = (char *)v63;
LABEL_57:
          if ( v24 >= 0 )
          {
LABEL_58:
            (*(void (__fastcall **)(char *))(*(_QWORD *)v23 + 8LL))(v23);
            goto LABEL_61;
          }
LABEL_79:
          if ( v79 )
            goto LABEL_80;
          goto LABEL_81;
        }
        v63 = v7;
        (*(void (__fastcall **)(int (***)(CWin32ApplicationView *__hidden, const struct _GUID *, void **)))(v22 + 8))(v7);
        v24 = 0;
      }
      else
      {
        v24 = ((__int64 (__fastcall *)(int (***)(CWin32ApplicationView *__hidden, const struct _GUID *, void **), GUID *, void **))v21)(
                v7,
                &GUID_e99a73b1_cde0_477b_91b8_e995fa037387,
                &v63);
      }
LABEL_61:
      if ( v24 < 0 )
        goto LABEL_79;
      v65 = 0LL;
      v27 = v63;
      v28 = *(__int64 (__fastcall **)(CWinRTApplicationView *__hidden, struct IImmersiveApplication **))(*(_QWORD *)v63 + 24LL);
      if ( v28 == CWinRTApplicationView::GetApplication )
      {
        if ( !*((_QWORD *)v63 + 5) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1D3,
            (unsigned int)"shell\\twinui\\appviewmanager\\lib\\winrtappview.cpp",
            (const char *)0x8007139FLL,
            v61);
          v29 = -2147019873;
          goto LABEL_69;
        }
        v30 = *((_QWORD *)v63 + 5);
        if ( v30 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 8LL))(v30);
        v31 = (_QWORD *)v27[5];
        v65 = v31;
        v29 = 0;
      }
      else
      {
        v29 = v28((CWinRTApplicationView *)v63, (struct IImmersiveApplication **)&v65);
LABEL_69:
        v31 = v65;
      }
      if ( v29 >= 0 )
      {
        v32 = *(__int64 (__fastcall **)(CImmersiveApp *, HWND, int *))(*v31 + 96LL);
        if ( v32 == CImmersiveApp::IsEqualByHwnd )
        {
          AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
          v73 = v2;
          v74 = 0LL;
          v79 = (*(unsigned __int8 (__fastcall **)(_QWORD *, HWND *, __int64))(v31[1] + 296LL))(v31 + 1, &v73, 2LL) != 0;
          v33 = v74;
          if ( v74 )
          {
            v74 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
          }
          ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
        }
        else
        {
          v32((CImmersiveApp *)v31, v2, &v79);
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3D,
          (unsigned int)"shell\\twinui\\appviewmanager\\lib\\util.cpp",
          (const char *)(unsigned int)v29,
          v61);
      }
      v34 = v65;
      if ( v65 )
      {
        v65 = 0LL;
        (*(void (__fastcall **)(_QWORD *))(*v34 + 16LL))(v34);
      }
      goto LABEL_79;
    }
LABEL_35:
    v18 = *(__int64 (__fastcall **)(CWin32ApplicationView *__hidden, HWND *))(*(_QWORD *)v10 + 24LL);
    if ( v18 == CWin32ApplicationView::GetWindow )
    {
      v19 = (*(__int64 (__fastcall **)(_QWORD *))(**((_QWORD **)v10 + 6) + 24LL))(*((_QWORD **)v10 + 6));
      v69 = v19;
    }
    else
    {
      if ( (int)v18(v10, (HWND *)&v69) < 0 )
        goto LABEL_79;
      v19 = v69;
    }
    if ( v2 == (HWND)v19 )
    {
      v79 = 1;
LABEL_80:
      v35 = 1;
      goto LABEL_82;
    }
    v79 = 0;
LABEL_81:
    v35 = 0;
LABEL_82:
    v36 = v63;
    if ( v63 )
    {
      v63 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v36 + 16LL))(v36);
    }
    v37 = v62;
    if ( v62 )
    {
      v62 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v37 + 16LL))(v37);
    }
    if ( !v35 )
      goto LABEL_139;
    v38 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)v3[2] + 24LL))(*(_QWORD *)v3[2], &v66);
    if ( v38 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xAC,
        (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
        (const char *)(unsigned int)v38,
        v61);
      goto LABEL_107;
    }
    for ( i = 0; i < v66; ++i )
    {
      v64 = 0LL;
      v40 = *(CEnumerableObjectCollection **)v3[2];
      v41 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v40 + 32LL);
      if ( v41 == CEnumerableObjectCollection::GetAt )
      {
        v42 = 0LL;
        v64 = 0LL;
        v43 = -2147024809;
        if ( i >= *((_DWORD *)v40 + 12) )
          goto LABEL_95;
        _mm_lfence();
        v44 = *(__int64 (__fastcall ****)(_QWORD, GUID *, int (****)(CWin32ApplicationView *__hidden, const struct _GUID *, void **)))(*((_QWORD *)v40 + 5) + 8LL * i);
        v43 = (**v44)(v44, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, &v64);
      }
      else
      {
        v43 = v41(v40, i, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&v64);
      }
      v42 = v64;
LABEL_95:
      if ( v43 >= 0 )
      {
        if ( v42 )
        {
          if ( v7 == v42 )
            goto LABEL_141;
          v68 = 0LL;
          v67 = 0LL;
          if ( ((int (__fastcall *)(int (***)(CWin32ApplicationView *__hidden, const struct _GUID *, void **), GUID *, __int64 *))**v7)(
                 v7,
                 &GUID_00000000_0000_0000_c000_000000000046,
                 &v68) >= 0 )
          {
            v45 = ((__int64 (__fastcall *)(int (***)(CWin32ApplicationView *__hidden, const struct _GUID *, void **), GUID *, __int64 *))**v42)(
                    v42,
                    &GUID_00000000_0000_0000_c000_000000000046,
                    &v67);
            if ( v45 >= 0 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 16LL))(v68);
            if ( v45 >= 0 && v68 == v67 )
            {
LABEL_141:
              Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v64);
              Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v72);
              return 1LL;
            }
          }
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xB1,
          (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
          (const char *)(unsigned int)v43,
          v61);
      }
      v46 = v64;
      if ( v64 )
      {
        v64 = 0LL;
        ((void (__fastcall *)(int (***)(CWin32ApplicationView *__hidden, const struct _GUID *, void **)))(*v46)[2])(v46);
      }
    }
LABEL_107:
    v47 = *(_QWORD *)v3[2];
    v48 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, struct IUnknown *))(*(_QWORD *)v47 + 40LL);
    if ( v48 != CEnumerableObjectCollection::AddObject )
    {
      v51 = v48(*(CEnumerableObjectCollection **)v3[2], (struct IUnknown *)v7);
      goto LABEL_138;
    }
    v49 = *(int *)(v47 + 28);
    v50 = v47 + 40;
    v51 = -2147024774;
    if ( v49 > 0xFFFFFFFE )
      goto LABEL_129;
    v52 = *(_QWORD *)(v47 + 64);
    v51 = 0;
    if ( v49 <= v52 )
      goto LABEL_129;
    v53 = 2 * v52;
    if ( is_mul_ok(v52, 2uLL) )
    {
      if ( v52 > 0x1000 )
        v53 = v52 + 4096;
      v54 = v53;
      if ( v49 > v53 )
        v54 = v49;
      if ( v54 <= 0xFFFFFFFE )
      {
        if ( v49 > v53 )
          v53 = v49;
      }
      else
      {
        v53 = 4294967294LL;
      }
      v55 = 8 * v53;
      if ( !is_mul_ok(v53, 8uLL) )
      {
        v51 = -2147024362;
LABEL_129:
        if ( v51 >= 0 )
        {
          v51 = 0;
          v58 = *(_QWORD *)(v50 + 8);
          if ( v58 != *(_QWORD *)(v50 + 24)
            || (v51 = CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity(
                        v50,
                        v58 + 1),
                v51 >= 0) )
          {
            v59 = (int (****)(CWin32ApplicationView *__hidden, const struct _GUID *, void **))(*(_QWORD *)v50
                                                                                             + 8
                                                                                             * (*(_QWORD *)(v50 + 8))++);
            if ( v59 )
              *v59 = v7;
          }
          if ( v51 >= 0 )
            ((void (__fastcall *)(int (***)(CWin32ApplicationView *__hidden, const struct _GUID *, void **)))(*v7)[1])(v7);
        }
        goto LABEL_136;
      }
      v56 = (char *)CoTaskMemRealloc(*(LPVOID *)v50, 8 * v53);
      if ( v56 )
      {
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v57 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->GetSize)(ppMalloc, v56);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
          if ( v57 > v55 )
            memset_0(&v56[v55], 0, v57 - v55);
          v3 = a1;
        }
        v51 = 0;
        *(_QWORD *)(v50 + 24) = v53;
        *(_QWORD *)v50 = v56;
        goto LABEL_129;
      }
      v51 = -2147024882;
    }
    else
    {
      v51 = -2147024362;
    }
LABEL_136:
    v5 = v71;
LABEL_138:
    **v3 = v51;
    v2 = a2;
LABEL_139:
    v72 = 0LL;
    ((void (__fastcall *)(int (***)(CWin32ApplicationView *__hidden, const struct _GUID *, void **)))(*v7)[2])(v7);
    v71 = ++v5;
  }
  while ( **v3 >= 0 );
LABEL_142:
  LOBYTE(v4) = **v3 >= 0;
  return v4;
}
