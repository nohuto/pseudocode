/*
 * XREFs of ?IsUnoccluded@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIObjectArray@@0PEA_N@Z @ 0x180042228
 * Callers:
 *     ?GetOnscreenViewsForMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAUIObjectArray@@PEAPEAU3@@Z @ 0x18005B0A0 (-GetOnscreenViewsForMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAUIObjectArray@@P.c)
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z @ 0x1800E9600 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z.c)
 * Callees:
 *     ?GetExtendedFramePosition@CWinRTApplicationView@@UEAAJPEAUtagRECT@@@Z @ 0x18005D9F0 (-GetExtendedFramePosition@CWinRTApplicationView@@UEAAJPEAUtagRECT@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180144664 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     SHIsSameObject_14 @ 0x18041D638 (SHIsSameObject_14.c)
 *     ?ComputeOcclusionErrorThresholdForView@SnapLayoutHelpers@@YAHPEAUIApplicationView@@@Z @ 0x1805059A0 (-ComputeOcclusionErrorThresholdForView@SnapLayoutHelpers@@YAHPEAUIApplicationView@@@Z.c)
 *     ?IntersectsWithErrorThreshold@SnapLayoutHelpers@@YA_NAEBUCRect@Geometry@@0H@Z @ 0x180505C54 (-IntersectsWithErrorThreshold@SnapLayoutHelpers@@YA_NAEBUCRect@Geometry@@0H@Z.c)
 */

__int64 __fastcall SnapLayoutHelpers::IsUnoccluded(
        SnapLayoutHelpers *this,
        struct IApplicationView *a2,
        struct IObjectArray *a3,
        struct IApplicationView *a4)
{
  char v4; // bl
  __int64 v6; // rax
  int (*v9)(CWinRTApplicationView *__hidden, struct tagRECT *); // rax
  int ExtendedFramePosition; // eax
  unsigned int v11; // edi
  int v12; // eax
  char v13; // di
  unsigned int v14; // r14d
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  int v18; // eax
  unsigned int v19; // esi
  int v20; // eax
  __int64 v21; // rdx
  struct IApplicationView *v22; // rdx
  unsigned int v23; // eax
  int v24; // r9d
  int v25; // [rsp+20h] [rbp-58h]
  SnapLayoutHelpers *v26; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v27; // [rsp+38h] [rbp-40h] BYREF
  int v28; // [rsp+3Ch] [rbp-3Ch] BYREF
  struct IObjectArray *v29; // [rsp+40h] [rbp-38h]
  RECT rcSrc2; // [rsp+48h] [rbp-30h] BYREF
  RECT rcSrc1; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]

  v4 = 0;
  v29 = a3;
  *(_BYTE *)a4 = 0;
  v6 = *(_QWORD *)this;
  *(_QWORD *)&rcSrc2.left = 0LL;
  *(_QWORD *)&rcSrc2.right = 0LL;
  v9 = *(int (**)(CWinRTApplicationView *__hidden, struct tagRECT *))(v6 + 104);
  if ( v9 == CWinRTApplicationView::GetExtendedFramePosition )
    ExtendedFramePosition = CWinRTApplicationView::GetExtendedFramePosition(this, &rcSrc2);
  else
    ExtendedFramePosition = ((__int64 (__fastcall *)(SnapLayoutHelpers *, RECT *))v9)(this, &rcSrc2);
  v11 = ExtendedFramePosition;
  if ( ExtendedFramePosition < 0 )
  {
    v16 = (unsigned int)ExtendedFramePosition;
    v17 = 127LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      (const char *)v16,
      v25);
    return v11;
  }
  v12 = (*(__int64 (__fastcall **)(struct IApplicationView *, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v27);
  v11 = v12;
  if ( v12 < 0 )
  {
    v16 = (unsigned int)v12;
    v17 = 131LL;
    goto LABEL_11;
  }
  v13 = 0;
  v14 = 0;
  if ( v27 )
  {
    while ( 1 )
    {
      if ( v13 )
        goto LABEL_7;
      v26 = 0LL;
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v26);
      v18 = (*(__int64 (__fastcall **)(struct IApplicationView *, _QWORD, GUID *, SnapLayoutHelpers **))(*(_QWORD *)a2 + 32LL))(
              a2,
              v14,
              &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
              &v26);
      v19 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x88,
          (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
          (const char *)(unsigned int)v18,
          v25);
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v26);
        return v19;
      }
      if ( (unsigned int)SHIsSameObject_14(v26, this) )
      {
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v26);
LABEL_28:
        if ( v13 )
          goto LABEL_7;
        break;
      }
      if ( !(unsigned int)SHIsSameObject_14(v26, v29) )
      {
        *(_QWORD *)&rcSrc1.left = 0LL;
        *(_QWORD *)&rcSrc1.right = 0LL;
        v20 = (*(__int64 (__fastcall **)(SnapLayoutHelpers *, RECT *))(*(_QWORD *)v26 + 104LL))(v26, &rcSrc1);
        if ( v20 >= 0 )
        {
          v20 = (*(__int64 (__fastcall **)(SnapLayoutHelpers *, int *))(*(_QWORD *)v26 + 64LL))(v26, &v28);
          if ( v20 >= 0 )
          {
            if ( !v28
              || Geometry::CRect::IsEmpty((Geometry::CRect *)&rcSrc1)
              || (v23 = SnapLayoutHelpers::ComputeOcclusionErrorThresholdForView(v26, v22),
                  v13 = 1,
                  !SnapLayoutHelpers::IntersectsWithErrorThreshold(
                     &rcSrc1,
                     &rcSrc2,
                     (const struct Geometry::CRect *)v23,
                     v24)) )
            {
              v13 = 0;
            }
            goto LABEL_25;
          }
          v21 = 152LL;
        }
        else
        {
          v21 = 151LL;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v21,
          (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
          (const char *)(unsigned int)v20,
          v25);
      }
LABEL_25:
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v26);
      if ( ++v14 >= v27 )
        goto LABEL_28;
    }
  }
  v4 = 1;
LABEL_7:
  *(_BYTE *)a4 = v4;
  return 0LL;
}
