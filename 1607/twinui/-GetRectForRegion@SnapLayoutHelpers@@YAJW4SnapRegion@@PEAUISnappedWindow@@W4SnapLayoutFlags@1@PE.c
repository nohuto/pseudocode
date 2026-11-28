/*
 * XREFs of ?GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@5PEAUSMART_FILL_OUTPUT@1@@Z @ 0x18003747C
 * Callers:
 *     ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x18005B4B0 (-HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUtagRECT@@2@Z @ 0x180503780 (-OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUt.c)
 *     ?GetSnapRectForDesktopMode@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@PEAUCRect@Geometry@@@Z @ 0x180504CAC (-GetSnapRectForDesktopMode@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@PEAU.c)
 * Callees:
 *     ?DetermineFillWindow@SnapLayoutHelpers@@YAJW4SnapRegion@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@P6A_NW4Edge@1@@ZP6A_N00PEAW441@@ZAEBUCRect@Geometry@@PEAPEAUISnappedWindow@@PEAW4FillRule@1@4@Z @ 0x18003770C (-DetermineFillWindow@SnapLayoutHelpers@@YAJW4SnapRegion@@AEBV-$CCoSimpleArray@V-$ComPtr@UISnappe.c)
 *     ?ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PEAUIImmersiveMonitor@@PEAUSNAP_TARGET_DATA@1@@Z @ 0x1800378BC (-ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PE.c)
 *     ??0SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAA@XZ @ 0x180037D50 (--0SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAA@XZ.c)
 *     ?DetermineDefaultSnapRegionRect@SnapLayoutHelpers@@YA?AUCRect@Geometry@@W4SnapRegion@@AEBU23@@Z @ 0x180037E1C (-DetermineDefaultSnapRegionRect@SnapLayoutHelpers@@YA-AUCRect@Geometry@@W4SnapRegion@@AEBU23@@Z.c)
 *     ?InternalRelease@?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180038AF8 (-InternalRelease@-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180073010 (-GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180505950 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?HasNonComplementaryEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z @ 0x180505B90 (-HasNonComplementaryEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z.c)
 *     ?RepositionToHorizontalTarget@SnapLayoutHelpers@@YAJAEBUCRect@Geometry@@W4SnapRegion@@W4Edge@1@PEAUISnappedWindow@@PEAU23@@Z @ 0x180505E30 (-RepositionToHorizontalTarget@SnapLayoutHelpers@@YAJAEBUCRect@Geometry@@W4SnapRegion@@W4Edge@1@P.c)
 *     ?RepositionToVerticalTarget@SnapLayoutHelpers@@YAJAEBUCRect@Geometry@@W4SnapRegion@@W4Edge@1@PEAUISnappedWindow@@PEAU23@@Z @ 0x180505F34 (-RepositionToVerticalTarget@SnapLayoutHelpers@@YAJAEBUCRect@Geometry@@W4SnapRegion@@W4Edge@1@PEA.c)
 */

__int64 __fastcall SnapLayoutHelpers::GetRectForRegion(
        unsigned int a1,
        __int64 *a2,
        char a3,
        CImmersiveMonitor *a4,
        __int64 a5,
        tagRECT *lprc,
        tagRECT *a7,
        RECT *a8)
{
  __int64 v12; // rax
  int (*v13)(CImmersiveMonitor *__hidden, struct tagRECT *); // rax
  int WorkArea; // eax
  unsigned int v15; // ebx
  __int64 v16; // rax
  __int64 v17; // rdx
  RECT *v18; // rax
  int v19; // eax
  int v20; // r13d
  int v21; // eax
  int v22; // r15d
  __int64 v23; // rdi
  RECT v24; // xmm6
  LONG v25; // r15d
  LONG v26; // r12d
  LONG v27; // eax
  __int64 v29; // rbx
  unsigned int v30; // eax
  unsigned int v31; // eax
  int v32; // eax
  __int64 v33; // rdx
  int v34; // [rsp+28h] [rbp-D9h]
  __int64 v35; // [rsp+48h] [rbp-B9h] BYREF
  __int64 v36; // [rsp+50h] [rbp-B1h] BYREF
  unsigned __int32 v37; // [rsp+58h] [rbp-A9h] BYREF
  int v38; // [rsp+5Ch] [rbp-A5h]
  _QWORD v39[2]; // [rsp+60h] [rbp-A1h] BYREF
  _QWORD v40[3]; // [rsp+70h] [rbp-91h] BYREF
  LPRECT lprcDst; // [rsp+88h] [rbp-79h]
  LPRECT v42; // [rsp+90h] [rbp-71h]
  RECT rcSrc; // [rsp+98h] [rbp-69h] BYREF
  struct tagRECT v44; // [rsp+A8h] [rbp-59h] BYREF
  RECT v45; // [rsp+B8h] [rbp-49h] BYREF
  _BYTE v46[4]; // [rsp+C8h] [rbp-39h] BYREF
  char v47; // [rsp+CCh] [rbp-35h] BYREF
  char v48; // [rsp+DCh] [rbp-25h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+3Fh]

  v40[1] = a5;
  lprcDst = lprc;
  v42 = a7;
  SetRectEmpty(lprc);
  SetRectEmpty(a7);
  v12 = *(_QWORD *)a4;
  *(_QWORD *)&v44.left = 0LL;
  *(_QWORD *)&v44.right = 0LL;
  v13 = *(int (**)(CImmersiveMonitor *__hidden, struct tagRECT *))(v12 + 88);
  if ( v13 == CImmersiveMonitor::GetWorkArea )
    WorkArea = CImmersiveMonitor::GetWorkArea(a4, &v44);
  else
    WorkArea = ((__int64 (__fastcall *)(CImmersiveMonitor *, struct tagRECT *))v13)(a4, &v44);
  v15 = WorkArea;
  if ( WorkArea >= 0 )
  {
    v16 = *a2;
    rcSrc = 0LL;
    *(_QWORD *)&v45.left = 0LL;
    *(_QWORD *)&v45.right = 0LL;
    if ( !(*(unsigned __int8 (__fastcall **)(__int64 *))(v16 + 24))(a2) )
      goto LABEL_21;
    rcSrc = *(RECT *)SnapLayoutHelpers::DetermineDefaultSnapRegionRect(v39, a1, &v44);
    SnapLayoutHelpers::SNAP_TARGET_DATA::SNAP_TARGET_DATA((SnapLayoutHelpers::SNAP_TARGET_DATA *)v46);
    if ( (int)SnapLayoutHelpers::ComputeSnapTargetDataForRegion(a1, v17, a4, v46) >= 0 )
    {
      v18 = (RECT *)&v47;
      if ( (a3 & 2) == 0 )
        v18 = (RECT *)&v48;
      v45 = *v18;
    }
    if ( (a3 & 1) != 0 )
      goto LABEL_21;
    v36 = 0LL;
    Microsoft::WRL::ComPtr<ISnappedWindow>::InternalRelease(&v36);
    v19 = SnapLayoutHelpers::DetermineFillWindow(
            a1,
            a5,
            (unsigned int)&SnapLayoutHelpers::IsVerticalEdge,
            (unsigned int)&SnapLayoutHelpers::HasComplementaryVerticalEdge);
    v20 = v35;
    v39[0] = 0LL;
    if ( v19 < 0 )
      v20 = 4;
    Microsoft::WRL::ComPtr<ISnappedWindow>::InternalRelease(v39);
    v21 = SnapLayoutHelpers::DetermineFillWindow(
            a1,
            v40[1],
            (unsigned int)&SnapLayoutHelpers::IsHorizontalEdge,
            (unsigned int)&SnapLayoutHelpers::HasComplementaryHorizontalEdge);
    v22 = v38;
    if ( v21 < 0 )
      v22 = 4;
    v23 = v36;
    v38 = v22;
    if ( v22 == 1 && v20 == 1 )
    {
      v29 = v39[0];
      if ( (((*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v39[0] + 72LL))(v39[0]) - 1) & 0xFFFFFFF9) == 0
        && (((*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v23 + 72LL))(v23) - 1) & 0xFFFFFFF9) == 0
        || (((*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v29 + 72LL))(v29) - 1) & 0xFFFFFFF9) == 0 )
      {
        v30 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v29 + 72LL))(v29);
        SnapLayoutHelpers::HasNonComplementaryEdge(a1, v30, &v37);
        Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(&v36, v39);
        v23 = v36;
        *(RECT *)&v40[1] = rcSrc;
        goto LABEL_35;
      }
      if ( (((*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v23 + 72LL))(v23) - 1) & 0xFFFFFFF9) != 0 )
      {
        *(RECT *)&v40[1] = rcSrc;
        goto LABEL_35;
      }
      v31 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 72LL))(v23);
      SnapLayoutHelpers::HasNonComplementaryEdge(a1, v31, &v35);
      Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(v39, &v36);
    }
    v24 = rcSrc;
    *(RECT *)&v40[1] = rcSrc;
    if ( v22 == 4 )
    {
      v25 = v35;
LABEL_17:
      v26 = v37;
      if ( v20 != 4 )
      {
        v32 = SnapLayoutHelpers::RepositionToHorizontalTarget(&rcSrc, a1, v37, v23);
        v15 = v32;
        if ( v32 < 0 )
        {
          v33 = 1006LL;
          goto LABEL_24;
        }
      }
      if ( a8 )
      {
        v27 = v38;
        a8[2] = rcSrc;
        a8->left = v20;
        a8->top = v27;
        a8->right = v26;
        a8->bottom = v25;
        a8[1] = v24;
      }
      Microsoft::WRL::ComPtr<ISnappedWindow>::InternalRelease(v39);
      Microsoft::WRL::ComPtr<ISnappedWindow>::InternalRelease(&v36);
LABEL_21:
      CopyRect(lprcDst, &rcSrc);
      CopyRect(v42, &v45);
      return 0LL;
    }
    v29 = v39[0];
LABEL_35:
    v25 = v35;
    v32 = SnapLayoutHelpers::RepositionToVerticalTarget(&v40[1], a1, (unsigned int)v35, v29);
    v15 = v32;
    if ( v32 < 0 )
    {
      v33 = 1001LL;
LABEL_24:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v33,
        (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
        (const char *)(unsigned int)v32,
        (int)&rcSrc);
      Microsoft::WRL::ComPtr<ISnappedWindow>::InternalRelease(v39);
      Microsoft::WRL::ComPtr<ISnappedWindow>::InternalRelease(&v36);
      return v15;
    }
    v24 = *(RECT *)&v40[1];
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x399,
    (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
    (const char *)(unsigned int)WorkArea,
    v34);
  return v15;
}
