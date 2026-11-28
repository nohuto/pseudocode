/*
 * XREFs of ?ComputeSnapTargetDataForRegionHelper@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PEAUIImmersiveMonitor@@PEAUSNAP_TARGET_DATA@1@@Z @ 0x180426384
 * Callers:
 *     ?ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PEAUIImmersiveMonitor@@PEAUSNAP_TARGET_DATA@1@@Z @ 0x180426264 (-ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PE.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Reset@SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAAXXZ @ 0x1804211C4 (-Reset@SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAAXXZ.c)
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
  float left; // xmm6_4
  float top; // xmm5_4
  float v15; // xmm10_4
  float v16; // xmm7_4
  float right; // xmm4_4
  float bottom; // xmm3_4
  float v19; // xmm8_4
  float v20; // xmm9_4
  float v21; // xmm4_4
  float v22; // xmm0_4
  int v23; // r8d
  __m128i v24; // xmm8
  float v25; // xmm0_4
  float v26; // xmm1_4
  float mouseTargetEdgeMargins; // xmm0_4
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
  v16 = (float)rcWorkArea_8.top;
  right = (float)rcWorkArea_8.right;
  bottom = (float)rcWorkArea_8.bottom;
  v19 = (float)rcWorkArea_8.right;
  v20 = (float)rcWorkArea_8.bottom;
  switch ( region )
  {
    case None:
      return (unsigned int)-2147467259;
    case Telemetry:
      v23 = rcWorkArea_8.right - rcWorkArea_8.left;
      v24 = _mm_cvtsi32_si128(rcWorkArea_8.left + pMetrics->cornerTargetMetrics.cxMouseTarget);
      v20 = (float)(rcWorkArea_8.top + pMetrics->cornerTargetMetrics.cyMouseTarget);
      bottom = (float)((float)(rcWorkArea_8.bottom - rcWorkArea_8.top) * pMetrics->cornerTargetMetrics.cyTouchTargetRatio)
             + top;
LABEL_21:
      LODWORD(v19) = _mm_cvtepi32_ps(v24).m128_u32[0];
      right = (float)((float)v23 * pMetrics->cornerTargetMetrics.cxTouchTargetRatio) + left;
      goto LABEL_22;
    case TraceLogging:
      mouseTargetEdgeMargins = (float)pMetrics->horizontalTargetMetrics.mouseTargetEdgeMargins;
      v15 = left + mouseTargetEdgeMargins;
      v19 = right - mouseTargetEdgeMargins;
      v20 = (float)(rcWorkArea_8.top + pMetrics->horizontalTargetMetrics.mouseTargetSize);
      bottom = (float)((float)(rcWorkArea_8.bottom - rcWorkArea_8.top)
                     * pMetrics->horizontalTargetMetrics.touchTargetSize)
             + top;
      break;
    default:
      switch ( region )
      {
        case 3:
          left = right
               - (float)((float)(rcWorkArea_8.right - rcWorkArea_8.left)
                       * pMetrics->cornerTargetMetrics.cxTouchTargetRatio);
          v15 = (float)(rcWorkArea_8.right - pMetrics->cornerTargetMetrics.cxMouseTarget);
          bottom = (float)((float)(rcWorkArea_8.bottom - rcWorkArea_8.top)
                         * pMetrics->cornerTargetMetrics.cyTouchTargetRatio)
                 + top;
          v20 = (float)(rcWorkArea_8.top + pMetrics->cornerTargetMetrics.cyMouseTarget);
          goto LABEL_22;
        case 4:
          v19 = right + 0.0;
          v16 = top + (float)pMetrics->verticalTargetMetrics.mouseTargetEdgeMargins;
          v20 = bottom - (float)pMetrics->verticalTargetMetrics.mouseTargetEdgeMargins;
          right = right + 0.0;
          v26 = (float)(rcWorkArea_8.bottom - rcWorkArea_8.top) * pMetrics->verticalTargetMetrics.touchTargetMargins;
          v15 = (float)(rcWorkArea_8.right - pMetrics->verticalTargetMetrics.mouseTargetSize) + 0.0;
          top = top + v26;
          bottom = bottom - v26;
          left = (float)((float)rcWorkArea_8.right
                       - (float)((float)(rcWorkArea_8.right - rcWorkArea_8.left)
                               * pMetrics->verticalTargetMetrics.touchTargetSize))
               + 0.0;
          goto LABEL_22;
        case 5:
          v15 = (float)(rcWorkArea_8.right - pMetrics->cornerTargetMetrics.cxMouseTarget);
          left = right
               - (float)((float)(rcWorkArea_8.right - rcWorkArea_8.left)
                       * pMetrics->cornerTargetMetrics.cxTouchTargetRatio);
          v16 = (float)(rcWorkArea_8.bottom - pMetrics->cornerTargetMetrics.cyMouseTarget);
          top = bottom
              - (float)((float)(rcWorkArea_8.bottom - rcWorkArea_8.top)
                      * pMetrics->cornerTargetMetrics.cyTouchTargetRatio);
          goto LABEL_22;
      }
      if ( region != 6 )
      {
        if ( region != (TraceLogging|Telemetry|0x4) )
        {
          if ( region == 8 )
          {
            v15 = left + 0.0;
            v16 = top + (float)pMetrics->verticalTargetMetrics.mouseTargetEdgeMargins;
            v20 = bottom - (float)pMetrics->verticalTargetMetrics.mouseTargetEdgeMargins;
            v21 = (float)((float)(rcWorkArea_8.right - rcWorkArea_8.left)
                        * pMetrics->verticalTargetMetrics.touchTargetSize)
                + left;
            v22 = (float)(rcWorkArea_8.bottom - rcWorkArea_8.top) * pMetrics->verticalTargetMetrics.touchTargetMargins;
            left = left + 0.0;
            right = v21 + 0.0;
            v19 = (float)(rcWorkArea_8.left + pMetrics->verticalTargetMetrics.mouseTargetSize) + 0.0;
            top = top + v22;
            bottom = bottom - v22;
          }
          goto LABEL_22;
        }
        v23 = rcWorkArea_8.right - rcWorkArea_8.left;
        v24 = _mm_cvtsi32_si128(rcWorkArea_8.left + pMetrics->cornerTargetMetrics.cxMouseTarget);
        v16 = (float)(rcWorkArea_8.bottom - pMetrics->cornerTargetMetrics.cyMouseTarget);
        top = bottom
            - (float)((float)(rcWorkArea_8.bottom - rcWorkArea_8.top) * pMetrics->cornerTargetMetrics.cyTouchTargetRatio);
        goto LABEL_21;
      }
      v15 = left + (float)pMetrics->horizontalTargetMetrics.mouseTargetEdgeMargins;
      v19 = right - (float)pMetrics->horizontalTargetMetrics.mouseTargetEdgeMargins;
      v16 = (float)(rcWorkArea_8.bottom - pMetrics->horizontalTargetMetrics.mouseTargetSize);
      top = bottom
          - (float)((float)(rcWorkArea_8.bottom - rcWorkArea_8.top) * pMetrics->horizontalTargetMetrics.touchTargetSize);
      break;
  }
  v20 = v20 + 0.0;
  v16 = v16 + 0.0;
  top = top + 0.0;
  bottom = bottom + 0.0;
  v25 = (float)(rcWorkArea_8.right - rcWorkArea_8.left) * pMetrics->horizontalTargetMetrics.touchTargetMargins;
  left = left + v25;
  right = right - v25;
LABEL_22:
  pInfo->snapRegion = region;
  rcWorkArea_8.left = (int)v15;
  rcWorkArea_8.top = (int)v16;
  rcWorkArea_8.right = (int)v19;
  rcWorkArea_8.bottom = (int)v20;
  pInfo->rcMouseHitTest = rcWorkArea_8;
  rcWorkArea_8.left = (int)left;
  rcWorkArea_8.top = (int)top;
  rcWorkArea_8.right = (int)right;
  rcWorkArea_8.bottom = (int)bottom;
  pInfo->rcTouchHitTest = rcWorkArea_8;
  return v10;
}
