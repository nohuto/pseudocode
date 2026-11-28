/*
 * XREFs of ?ComputeSnapTargetDataForRegionHelper@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PEAUIImmersiveMonitor@@PEAUSNAP_TARGET_DATA@1@@Z @ 0x180037AE4
 * Callers:
 *     ?ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PEAUIImmersiveMonitor@@PEAUSNAP_TARGET_DATA@1@@Z @ 0x1800378BC (-ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PE.c)
 * Callees:
 *     ?Reset@SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAAXXZ @ 0x180037D80 (-Reset@SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAAXXZ.c)
 *     ?GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180073010 (-GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SnapLayoutHelpers::ComputeSnapTargetDataForRegionHelper(
        int a1,
        __int64 a2,
        CImmersiveMonitor *a3,
        __int64 a4)
{
  __int64 v8; // rax
  int (*v9)(CImmersiveMonitor *__hidden, struct tagRECT *); // rax
  int WorkArea; // eax
  unsigned int v11; // r11d
  unsigned int v12; // edi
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
  float v24; // xmm1_4
  LONG v25; // r8d
  __m128i v26; // xmm8
  float v27; // xmm0_4
  float v28; // xmm0_4
  struct tagRECT v29; // [rsp+28h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  SnapLayoutHelpers::SNAP_TARGET_DATA::Reset((SnapLayoutHelpers::SNAP_TARGET_DATA *)a4);
  v8 = *(_QWORD *)a3;
  v29 = 0LL;
  v9 = *(int (**)(CImmersiveMonitor *__hidden, struct tagRECT *))(v8 + 88);
  if ( v9 == CImmersiveMonitor::GetWorkArea )
    WorkArea = CImmersiveMonitor::GetWorkArea(a3, &v29);
  else
    WorkArea = ((__int64 (__fastcall *)(CImmersiveMonitor *, struct tagRECT *))v9)(a3, &v29);
  v11 = 0;
  v12 = WorkArea;
  if ( WorkArea >= 0 )
  {
    left = (float)v29.left;
    top = (float)v29.top;
    v15 = (float)v29.left;
    v16 = (float)v29.top;
    right = (float)v29.right;
    bottom = (float)v29.bottom;
    v19 = (float)v29.right;
    v20 = (float)v29.bottom;
    switch ( a1 )
    {
      case 0:
        return (unsigned int)-2147467259;
      case 1:
        v25 = v29.right - v29.left;
        v26 = _mm_cvtsi32_si128(v29.left + *(_DWORD *)a2);
        v20 = (float)(v29.top + *(_DWORD *)(a2 + 4));
        bottom = (float)((float)(v29.bottom - v29.top) * *(float *)(a2 + 12)) + top;
LABEL_26:
        LODWORD(v19) = _mm_cvtepi32_ps(v26).m128_u32[0];
        right = (float)((float)v25 * *(float *)(a2 + 8)) + left;
        goto LABEL_14;
      case 2:
        v27 = (float)*(int *)(a2 + 32);
        v15 = left + v27;
        v19 = right - v27;
        v20 = (float)(v29.top + *(_DWORD *)(a2 + 36));
        bottom = (float)((float)(v29.bottom - v29.top) * *(float *)(a2 + 44)) + top;
        break;
      default:
        switch ( a1 )
        {
          case 3:
            left = right - (float)((float)(v29.right - v29.left) * *(float *)(a2 + 8));
            v15 = (float)(v29.right - *(_DWORD *)a2);
            bottom = (float)((float)(v29.bottom - v29.top) * *(float *)(a2 + 12)) + top;
            v20 = (float)(v29.top + *(_DWORD *)(a2 + 4));
            goto LABEL_14;
          case 4:
            v19 = right + 0.0;
            v16 = top + (float)*(int *)(a2 + 16);
            v20 = bottom - (float)*(int *)(a2 + 16);
            right = right + 0.0;
            v24 = (float)(v29.bottom - v29.top) * *(float *)(a2 + 24);
            v15 = (float)(v29.right - *(_DWORD *)(a2 + 20)) + 0.0;
            top = top + v24;
            bottom = bottom - v24;
            left = (float)((float)v29.right - (float)((float)(v29.right - v29.left) * *(float *)(a2 + 28))) + 0.0;
LABEL_14:
            *(_DWORD *)a4 = a1;
            v29.left = (int)v15;
            v29.top = (int)v16;
            v29.right = (int)v19;
            v29.bottom = (int)v20;
            *(struct tagRECT *)(a4 + 20) = v29;
            v29.left = (int)left;
            v29.top = (int)top;
            v29.right = (int)right;
            v29.bottom = (int)bottom;
            *(struct tagRECT *)(a4 + 4) = v29;
            return v11;
          case 5:
            v15 = (float)(v29.right - *(_DWORD *)a2);
            left = right - (float)((float)(v29.right - v29.left) * *(float *)(a2 + 8));
            v16 = (float)(v29.bottom - *(_DWORD *)(a2 + 4));
            top = bottom - (float)((float)(v29.bottom - v29.top) * *(float *)(a2 + 12));
            goto LABEL_14;
        }
        if ( a1 != 6 )
        {
          if ( a1 != 7 )
          {
            if ( a1 == 8 )
            {
              v15 = left + 0.0;
              v16 = top + (float)*(int *)(a2 + 16);
              v20 = bottom - (float)*(int *)(a2 + 16);
              v21 = (float)((float)(v29.right - v29.left) * *(float *)(a2 + 28)) + left;
              v22 = (float)(v29.bottom - v29.top) * *(float *)(a2 + 24);
              left = left + 0.0;
              right = v21 + 0.0;
              v19 = (float)(v29.left + *(_DWORD *)(a2 + 20)) + 0.0;
              top = top + v22;
              bottom = bottom - v22;
            }
            goto LABEL_14;
          }
          v25 = v29.right - v29.left;
          v26 = _mm_cvtsi32_si128(v29.left + *(_DWORD *)a2);
          v16 = (float)(v29.bottom - *(_DWORD *)(a2 + 4));
          top = bottom - (float)((float)(v29.bottom - v29.top) * *(float *)(a2 + 12));
          goto LABEL_26;
        }
        v15 = left + (float)*(int *)(a2 + 32);
        v19 = right - (float)*(int *)(a2 + 32);
        v16 = (float)(v29.bottom - *(_DWORD *)(a2 + 36));
        top = bottom - (float)((float)(v29.bottom - v29.top) * *(float *)(a2 + 44));
        break;
    }
    v20 = v20 + 0.0;
    v16 = v16 + 0.0;
    top = top + 0.0;
    bottom = bottom + 0.0;
    v28 = (float)(v29.right - v29.left) * *(float *)(a2 + 40);
    left = left + v28;
    right = right - v28;
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x33A,
    (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
    (const char *)(unsigned int)WorkArea,
    v29.left);
  return v12;
}
