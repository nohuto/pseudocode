/*
 * XREFs of ?ComputeSnapTargetDataForRegionHelper@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PEAUIImmersiveMonitor@@PEAUSNAP_TARGET_DATA@1@@Z @ 0x1803F08AC
 * Callers:
 *     ?ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PEAUIImmersiveMonitor@@PEAUSNAP_TARGET_DATA@1@@Z @ 0x1803F078C (-ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PE.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Reset@SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAAXXZ @ 0x1803EB7B4 (-Reset@SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAAXXZ.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall SnapLayoutHelpers::ComputeSnapTargetDataForRegionHelper(
        SnapRegion region,
        const SnapLayoutHelpers::SNAP_TARGET_METRICS *pMetrics,
        IImmersiveMonitor *pMonitor,
        SnapLayoutHelpers::SNAP_TARGET_DATA *pInfo)
{
  IImmersiveMonitor_vtbl *v8; // rax
  HRESULT v9; // eax
  unsigned int v10; // r11d
  unsigned int v11; // ebx
  float left; // xmm2_4
  float top; // xmm1_4
  float v15; // xmm8_4
  float v16; // xmm6_4
  float v17; // xmm7_4
  float v18; // xmm5_4
  float right; // xmm4_4
  float bottom; // xmm3_4
  float v21; // xmm9_4
  float v22; // xmm10_4
  __m128i v23; // xmm9
  float v24; // xmm0_4
  float v25; // xmm4_4
  int v26; // r8d
  float v27; // xmm0_4
  float v28; // xmm1_4
  int v29; // eax
  float v30; // xmm3_4
  float v31; // xmm0_4
  Geometry::CRect rcWorkArea_8; // [rsp+28h] [rbp-39h] OVERLAPPED BYREF
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  SnapLayoutHelpers::SNAP_TARGET_DATA::Reset(pInfo);
  v8 = pMonitor->__vftable;
  rcWorkArea_8 = 0LL;
  v9 = v8->GetWorkArea(pMonitor, &rcWorkArea_8);
  v10 = 0;
  v11 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x33Au,
      "shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      v9);
    return v11;
  }
  left = (float)rcWorkArea_8.left;
  top = (float)rcWorkArea_8.top;
  v15 = (float)rcWorkArea_8.left;
  v16 = (float)rcWorkArea_8.left;
  v17 = (float)rcWorkArea_8.top;
  v18 = (float)rcWorkArea_8.top;
  right = (float)rcWorkArea_8.right;
  bottom = (float)rcWorkArea_8.bottom;
  v21 = (float)rcWorkArea_8.right;
  v22 = (float)rcWorkArea_8.bottom;
  switch ( region )
  {
    case 0:
      return (unsigned int)-2147467259;
    case 1:
      v26 = rcWorkArea_8.right - rcWorkArea_8.left;
      v23 = _mm_cvtsi32_si128(rcWorkArea_8.left + pMetrics->cornerTargetMetrics.cxMouseTarget);
      v22 = (float)(rcWorkArea_8.top + pMetrics->cornerTargetMetrics.cyMouseTarget);
      bottom = (float)((float)(rcWorkArea_8.bottom - rcWorkArea_8.top) * pMetrics->cornerTargetMetrics.cyTouchTargetRatio)
             + top;
      goto LABEL_21;
    case 2:
      v17 = top + 0.0;
      v29 = rcWorkArea_8.top + pMetrics->horizontalTargetMetrics.mouseTargetSize;
      v18 = top + 0.0;
      v15 = left + (float)pMetrics->horizontalTargetMetrics.mouseTargetEdgeMargins;
      v21 = right - (float)pMetrics->horizontalTargetMetrics.mouseTargetEdgeMargins;
      v31 = (float)(rcWorkArea_8.right - rcWorkArea_8.left) * pMetrics->horizontalTargetMetrics.touchTargetMargins;
      v30 = (float)(rcWorkArea_8.bottom - rcWorkArea_8.top) * pMetrics->horizontalTargetMetrics.touchTargetSize;
      v16 = left + v31;
      right = right - v31;
      goto LABEL_18;
    case 3:
      v29 = rcWorkArea_8.top + pMetrics->cornerTargetMetrics.cyMouseTarget;
      v15 = (float)(rcWorkArea_8.right - pMetrics->cornerTargetMetrics.cxMouseTarget);
      v30 = (float)(rcWorkArea_8.bottom - rcWorkArea_8.top) * pMetrics->cornerTargetMetrics.cyTouchTargetRatio;
      v16 = right
          - (float)((float)(rcWorkArea_8.right - rcWorkArea_8.left) * pMetrics->cornerTargetMetrics.cxTouchTargetRatio);
LABEL_18:
      bottom = v30 + top;
      v22 = (float)v29;
      break;
    case 4:
      v17 = v17 + (float)pMetrics->verticalTargetMetrics.mouseTargetEdgeMargins;
      v21 = (float)rcWorkArea_8.right;
      v22 = bottom - (float)pMetrics->verticalTargetMetrics.mouseTargetEdgeMargins;
      v28 = (float)(rcWorkArea_8.bottom - rcWorkArea_8.top) * pMetrics->verticalTargetMetrics.touchTargetMargins;
      v15 = (float)(rcWorkArea_8.right - pMetrics->verticalTargetMetrics.mouseTargetSize) + 0.0;
      v18 = v18 + v28;
      bottom = bottom - v28;
      v16 = (float)(right
                  - (float)((float)(rcWorkArea_8.right - rcWorkArea_8.left)
                          * pMetrics->verticalTargetMetrics.touchTargetSize))
          + 0.0;
      break;
    case 5:
      v15 = (float)(rcWorkArea_8.right - pMetrics->cornerTargetMetrics.cxMouseTarget);
      v16 = right
          - (float)((float)(rcWorkArea_8.right - rcWorkArea_8.left) * pMetrics->cornerTargetMetrics.cxTouchTargetRatio);
      v17 = (float)(rcWorkArea_8.bottom - pMetrics->cornerTargetMetrics.cyMouseTarget);
      v18 = bottom
          - (float)((float)(rcWorkArea_8.bottom - rcWorkArea_8.top) * pMetrics->cornerTargetMetrics.cyTouchTargetRatio);
      break;
    case 6:
      v15 = left + (float)pMetrics->horizontalTargetMetrics.mouseTargetEdgeMargins;
      v21 = right - (float)pMetrics->horizontalTargetMetrics.mouseTargetEdgeMargins;
      v22 = (float)rcWorkArea_8.bottom;
      v17 = (float)(rcWorkArea_8.bottom - pMetrics->horizontalTargetMetrics.mouseTargetSize) + 0.0;
      v18 = (float)(bottom
                  - (float)((float)(rcWorkArea_8.bottom - rcWorkArea_8.top)
                          * pMetrics->horizontalTargetMetrics.touchTargetSize))
          + 0.0;
      v27 = (float)(rcWorkArea_8.right - rcWorkArea_8.left) * pMetrics->horizontalTargetMetrics.touchTargetMargins;
      v16 = left + v27;
      right = right - v27;
      break;
    case 7:
      v26 = rcWorkArea_8.right - rcWorkArea_8.left;
      v23 = _mm_cvtsi32_si128(rcWorkArea_8.left + pMetrics->cornerTargetMetrics.cxMouseTarget);
      v17 = (float)(rcWorkArea_8.bottom - pMetrics->cornerTargetMetrics.cyMouseTarget);
      v18 = bottom
          - (float)((float)(rcWorkArea_8.bottom - rcWorkArea_8.top) * pMetrics->cornerTargetMetrics.cyTouchTargetRatio);
LABEL_21:
      v25 = (float)v26 * pMetrics->cornerTargetMetrics.cxTouchTargetRatio;
      goto LABEL_22;
    case 8:
      v15 = left + 0.0;
      v16 = left + 0.0;
      v23 = _mm_cvtsi32_si128(rcWorkArea_8.left + pMetrics->verticalTargetMetrics.mouseTargetSize);
      v17 = top + (float)pMetrics->verticalTargetMetrics.mouseTargetEdgeMargins;
      v22 = bottom - (float)pMetrics->verticalTargetMetrics.mouseTargetEdgeMargins;
      v24 = (float)(rcWorkArea_8.bottom - rcWorkArea_8.top) * pMetrics->verticalTargetMetrics.touchTargetMargins;
      v25 = (float)(rcWorkArea_8.right - rcWorkArea_8.left) * pMetrics->verticalTargetMetrics.touchTargetSize;
      v18 = top + v24;
      bottom = bottom - v24;
LABEL_22:
      LODWORD(v21) = _mm_cvtepi32_ps(v23).m128_u32[0];
      right = v25 + left;
      break;
  }
  pInfo->snapRegion = region;
  rcWorkArea_8.left = (int)v15;
  rcWorkArea_8.top = (int)v17;
  rcWorkArea_8.right = (int)v21;
  rcWorkArea_8.bottom = (int)v22;
  pInfo->rcMouseHitTest = rcWorkArea_8;
  rcWorkArea_8.left = (int)v16;
  rcWorkArea_8.top = (int)v18;
  rcWorkArea_8.right = (int)right;
  rcWorkArea_8.bottom = (int)bottom;
  pInfo->rcTouchHitTest = rcWorkArea_8;
  return v10;
}
