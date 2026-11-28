/*
 * XREFs of ?CreateSanitizedLayout@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@0PEAUIObjectArray@@W4CreateSanitizedLayoutFlags@@@Z @ 0x180021A10
 * Callers:
 *     <none>
 * Callees:
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x180020914 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?IsViewInArray@TabletModePositionerOperation@@AEAA_NPEAUIApplicationView@@PEAUIObjectArray@@@Z @ 0x180021940 (-IsViewInArray@TabletModePositionerOperation@@AEAA_NPEAUIApplicationView@@PEAUIObjectArray@@@Z.c)
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z @ 0x1800561C4 (-_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z.c)
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z @ 0x1800573DC (-_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1801390E4 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18014FBE8 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?AddViewToNewLayout@TabletModePositionerOperation@@AEAAJPEAUIApplicationView@@AEBUtagRECT@@W4APP_LAYOUT_INSERT_LOCATION@@@Z @ 0x18052D49C (-AddViewToNewLayout@TabletModePositionerOperation@@AEAAJPEAUIApplicationView@@AEBUtagRECT@@W4APP.c)
 *     ?GetLeftAndRightSnappedViews@TabletModePositionerOperation@@AEAAJPEAUIObjectArray@@PEAPEAUIApplicationView@@1@Z @ 0x18052D79C (-GetLeftAndRightSnappedViews@TabletModePositionerOperation@@AEAAJPEAUIObjectArray@@PEAPEAUIAppli.c)
 */

__int64 __fastcall TabletModePositionerOperation::CreateSanitizedLayout(
        __int64 a1,
        struct IApplicationView *a2,
        struct IApplicationView *a3,
        struct IObjectArray *a4,
        char a5)
{
  TabletModePositionerOperation *v5; // r12
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // esi
  TabletModePositionerOperation *v13; // rcx
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rdx
  struct IApplicationView **v18; // rcx
  struct IApplicationView **v19; // rcx
  struct IApplicationView *v20; // rdi
  int v21; // eax
  __int64 v22; // rdx
  struct IApplicationView *v23; // rbx
  int v24; // ecx
  int v25; // eax
  const struct LAYOUT_ENVIRONMENT_DETAILS *v26; // rdx
  enum DEVICE_SCALE_FACTOR v27; // r8d
  int v28; // eax
  int v29; // eax
  __int64 v30; // rdx
  int v31; // [rsp+20h] [rbp-81h]
  struct IApplicationView *v32; // [rsp+30h] [rbp-71h] BYREF
  struct IApplicationView *v33; // [rsp+38h] [rbp-69h] BYREF
  int v34; // [rsp+40h] [rbp-61h] BYREF
  __int64 v35; // [rsp+48h] [rbp-59h] BYREF
  int v36; // [rsp+50h] [rbp-51h]
  __int128 v37; // [rsp+58h] [rbp-49h] BYREF
  __int128 v38; // [rsp+68h] [rbp-39h] BYREF
  _BYTE v39[40]; // [rsp+78h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+57h]

  v5 = (TabletModePositionerOperation *)(a1 - 160);
  if ( a1 == 160 )
    v10 = 0LL;
  else
    v10 = a1 + 16;
  v35 = v10;
  v36 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v10);
  v11 = CAppLayoutOperation::_VerifyAndPrepareLayout((CAppLayoutOperation *)(a1 - 144), 0LL, 0);
  v12 = v11;
  if ( v11 < 0 )
  {
    v15 = 75LL;
LABEL_51:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
      (const char *)(unsigned int)v11,
      v31);
    goto LABEL_10;
  }
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 - 112) + 248LL))(*(_QWORD *)(a1 - 112), 7LL);
  v11 = ((__int64 (__fastcall *)(struct IObjectArray *, int *))a4->lpVtbl->GetCount)(a4, &v34);
  v12 = v11;
  if ( v11 < 0 )
  {
    v15 = 81LL;
    goto LABEL_51;
  }
  if ( a3 && !TabletModePositionerOperation::IsViewInArray(v13, a3, a4) )
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, _QWORD, _QWORD))(**(_QWORD **)(a1 - 112) + 216LL))(
            *(_QWORD *)(a1 - 112),
            a3,
            0LL,
            0LL);
    v12 = v11;
    if ( v11 < 0 )
    {
      v15 = 87LL;
      goto LABEL_51;
    }
    goto LABEL_9;
  }
  if ( a2 && !TabletModePositionerOperation::IsViewInArray(v13, a2, a4) )
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, _QWORD, _QWORD))(**(_QWORD **)(a1 - 112) + 216LL))(
            *(_QWORD *)(a1 - 112),
            a2,
            0LL,
            0LL);
    v12 = v11;
    if ( v11 < 0 )
    {
      v15 = 93LL;
      goto LABEL_51;
    }
    goto LABEL_9;
  }
  if ( !v34 )
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 - 112) + 224LL))(
            *(_QWORD *)(a1 - 112),
            0LL,
            0LL,
            0LL);
    v12 = v11;
    if ( v11 < 0 )
    {
      v15 = 98LL;
      goto LABEL_51;
    }
    goto LABEL_9;
  }
  if ( v34 != 1 )
  {
    v33 = 0LL;
    v32 = 0LL;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v32);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v33);
    if ( (int)TabletModePositionerOperation::GetLeftAndRightSnappedViews(v5, a4, &v33, &v32) >= 0 )
    {
      v20 = v33;
      v37 = 0LL;
      v21 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int128 *))(*(_QWORD *)v33 + 104LL))(v33, &v37);
      v12 = v21;
      if ( v21 < 0 )
      {
        v22 = 118LL;
LABEL_39:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v22,
          (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
          (const char *)(unsigned int)v21,
          v31);
LABEL_45:
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v32);
        v18 = &v33;
        goto LABEL_46;
      }
      v23 = v32;
      v38 = 0LL;
      v21 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int128 *))(*(_QWORD *)v32 + 104LL))(v32, &v38);
      v12 = v21;
      if ( v21 < 0 )
      {
        v22 = 120LL;
        goto LABEL_39;
      }
      v24 = DWORD2(v37);
      v25 = v38 - DWORD2(v37);
      if ( (int)v38 - DWORD2(v37) > 0 )
      {
        DWORD2(v37) += v25 / 2;
        LODWORD(v38) = v25 / 2 + v24;
      }
      (*(void (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 - 112) + 24LL))(*(_QWORD *)(a1 - 112), v39);
      v28 = ImmersiveApplicationLayout::ComputeGutterWidth((ImmersiveApplicationLayout *)v39, v26, v27);
      DWORD2(v37) += v28 / -2;
      LODWORD(v38) = v28 + DWORD2(v37);
      v21 = TabletModePositionerOperation::AddViewToNewLayout(v5, v20, &v37, 0LL);
      v12 = v21;
      if ( v21 < 0 )
      {
        v22 = 139LL;
        goto LABEL_39;
      }
      v21 = TabletModePositionerOperation::AddViewToNewLayout(v5, v23, &v38, 1LL);
      v12 = v21;
      if ( v21 < 0 )
      {
        v22 = 140LL;
        goto LABEL_39;
      }
LABEL_48:
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v32);
      v19 = &v33;
      goto LABEL_49;
    }
    *(_QWORD *)&v37 = 0LL;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v37);
    v29 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int128 *))a4->lpVtbl->GetAt)(
            a4,
            0LL,
            &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
            &v37);
    v12 = v29;
    if ( v29 >= 0 )
    {
      v29 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 - 112) + 216LL))(
              *(_QWORD *)(a1 - 112),
              v37,
              0LL,
              0LL);
      v12 = v29;
      if ( v29 >= 0 )
      {
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v37);
        goto LABEL_48;
      }
      v30 = 147LL;
    }
    else
    {
      v30 = 146LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
      (const char *)(unsigned int)v29,
      v31);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v37);
    goto LABEL_45;
  }
  *(_QWORD *)&v37 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v37);
  v16 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int128 *))a4->lpVtbl->GetAt)(
          a4,
          0LL,
          &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
          &v37);
  v12 = v16;
  if ( v16 < 0 )
  {
    v17 = 104LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
      (const char *)(unsigned int)v16,
      v31);
    v18 = (struct IApplicationView **)&v37;
LABEL_46:
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v18);
    goto LABEL_10;
  }
  v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 - 112) + 216LL))(
          *(_QWORD *)(a1 - 112),
          v37,
          0LL,
          0LL);
  v12 = v16;
  if ( v16 < 0 )
  {
    v17 = 105LL;
    goto LABEL_26;
  }
  v19 = (struct IApplicationView **)&v37;
LABEL_49:
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v19);
LABEL_9:
  *(_DWORD *)(a1 - 72) = (8 * (a5 & 1)) | 1;
  v11 = CAppLayoutOperation::_FinalizeLayout(a1 - 144, 0LL);
  v12 = v11;
  if ( v11 < 0 )
  {
    v15 = 154LL;
    goto LABEL_51;
  }
LABEL_10:
  CThreadUseDetector::~CThreadUseDetector((CThreadUseDetector *)&v35);
  return v12;
}
