/*
 * XREFs of ?_FixRectForWorkArea@CDesktopPositioner@@AEAAJW4PositionScenario@@AEBUtagRECT@@PEAU3@@Z @ 0x18041A100
 * Callers:
 *     ?_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU3@@Z @ 0x18006EC3C (-_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU.c)
 *     ?ResizeView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@@Z @ 0x1800700D0 (-ResizeView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@@Z.c)
 *     _lambda_dfebf297673207f513ad1d27a8f830a3_::operator() @ 0x18041916C (_lambda_dfebf297673207f513ad1d27a8f830a3_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x18006EA10 (-_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplication.c)
 *     ?_GetWorkAreaFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAU2@@Z @ 0x18006FA9C (-_GetWorkAreaFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAU2@@Z.c)
 *     ?GetScaleFactorForRect@@YA?AW4DEVICE_SCALE_FACTOR@@AEBUtagRECT@@@Z @ 0x1800BE0DC (-GetScaleFactorForRect@@YA-AW4DEVICE_SCALE_FACTOR@@AEBUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopPositioner::_FixRectForWorkArea(
        CDesktopPositioner *this,
        PositionScenario scenario,
        const tagRECT *destRect,
        tagRECT *pFixedRect)
{
  int left; // ecx
  int top; // edx
  int v10; // edi
  unsigned int ScaleFactorForRect; // eax
  IImmersiveMonitorManager *ptr; // rbx
  HRESULT v13; // eax
  CDesktopPositioner *v14; // rcx
  unsigned int v15; // ebx
  HRESULT TitlebarConfiguration; // eax
  IImmersiveMonitor *v17; // rdx
  __int64 result; // rax
  IImmersiveMonitor *v19; // rbx
  int v20; // edx
  int v21; // eax
  int v22; // edx
  int v23; // r8d
  tagRECT v24; // xmm0
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+48h] [rbp-59h] BYREF
  tagSIZE logicalSize; // [rsp+50h] [rbp-51h] BYREF
  tagSIZE windowSize; // [rsp+58h] [rbp-49h]
  _DWORD v28[2]; // [rsp+60h] [rbp-41h] BYREF
  __int64 v29; // [rsp+68h] [rbp-39h]
  __m256i rcWindow_8; // [rsp+78h] [rbp-29h] OVERLAPPED BYREF
  _BYTE v31[24]; // [rsp+98h] [rbp-9h] OVERLAPPED BYREF
  _BYTE rcFixed[24]; // [rsp+B0h] [rbp+Fh] OVERLAPPED BYREF
  void *retaddr; // [rsp+100h] [rbp+5Fh]

  v29 = -2LL;
  SetRectEmpty(pFixedRect);
  left = destRect->left;
  rcWindow_8.m256i_i32[0] = destRect->left;
  top = destRect->top;
  rcWindow_8.m256i_i32[1] = top;
  rcWindow_8.m256i_i64[1] = *(_QWORD *)&destRect->right;
  v10 = 0;
  if ( scenario == PersistedLaunch )
  {
    *(_OWORD *)v31 = *(_OWORD *)rcWindow_8.m256i_i8;
    ScaleFactorForRect = GetScaleFactorForRect(destRect);
    PhysicalRectFromRelativeRectWithScales(ScaleFactorForRect, ScaleFactorForRect, v31, &rcWindow_8);
    goto LABEL_13;
  }
  if ( scenario == PreferredLaunch )
  {
    spMonitor.ptr_ = (IImmersiveMonitor *)__PAIR64__(top, left);
    *(_QWORD *)v31 = __PAIR64__(top, left);
    logicalSize = 0LL;
    ptr = this->_spMonManager.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&logicalSize);
    v13 = ptr->QueryServiceFromPoint(
            ptr,
            (const tagPOINT *)v31,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            (void **)&logicalSize);
    v15 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x4CBu,
        "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        v13);
LABEL_9:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&logicalSize);
      return v15;
    }
    windowSize.cx = rcWindow_8.m256i_i32[2] - rcWindow_8.m256i_i32[0];
    windowSize.cy = rcWindow_8.m256i_i32[3] - rcWindow_8.m256i_i32[1];
    spMonitor.ptr_ = 0LL;
    TitlebarConfiguration = CDesktopPositioner::_CreateTitlebarConfiguration(
                              v14,
                              0LL,
                              (IApplicationViewTitlebarConfiguration **)&spMonitor);
    v15 = TitlebarConfiguration;
    if ( TitlebarConfiguration < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x4D2u,
        "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        TitlebarConfiguration);
      v17 = spMonitor.ptr_;
      if ( spMonitor.ptr_ )
      {
        spMonitor.ptr_ = 0LL;
        v17->Release(v17);
      }
      goto LABEL_9;
    }
    v19 = spMonitor.ptr_;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD))this->_spWindowSizeConverter.ptr_->ConvertForMonitorAndChromeConfiguration)(
      this->_spWindowSizeConverter.ptr_,
      windowSize,
      logicalSize,
      0LL,
      1,
      spMonitor.ptr_,
      v28);
    rcWindow_8.m256i_i32[2] = v28[0] + rcWindow_8.m256i_i32[0];
    rcWindow_8.m256i_i32[3] = v28[1] + rcWindow_8.m256i_i32[1];
    if ( v19 )
    {
      spMonitor.ptr_ = 0LL;
      v19->Release(v19);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&logicalSize);
  }
LABEL_13:
  *(_OWORD *)&rcWindow_8.m256i_u64[2] = 0LL;
  if ( (int)CDesktopPositioner::_GetWorkAreaFromRect(
              this,
              (const tagRECT *)&rcWindow_8,
              (tagRECT *)&rcWindow_8.m256i_u64[2]) < 0
    && (int)CDesktopPositioner::_GetWorkAreaFromRect(this, 0LL, (tagRECT *)&rcWindow_8.m256i_u64[2]) < 0
    || (*(_QWORD *)&v31[16] = 0LL,
        *(_QWORD *)rcFixed = 0LL,
        UnionRect((LPRECT)&v31[16], (const RECT *)&rcWindow_8, (const RECT *)&rcWindow_8.m256i_u64[2]),
        EqualRect((const RECT *)&v31[16], (const RECT *)&rcWindow_8.m256i_u64[2])) )
  {
    v24 = *(tagRECT *)rcWindow_8.m256i_i8;
  }
  else
  {
    if ( rcWindow_8.m256i_i32[2] - rcWindow_8.m256i_i32[0] > rcWindow_8.m256i_i32[6] - rcWindow_8.m256i_i32[4]
      || rcWindow_8.m256i_i32[3] - rcWindow_8.m256i_i32[1] > rcWindow_8.m256i_i32[7] - rcWindow_8.m256i_i32[5] )
    {
      return 2147942487LL;
    }
    v20 = rcWindow_8.m256i_i32[4] - rcWindow_8.m256i_i32[0];
    if ( rcWindow_8.m256i_i32[4] - rcWindow_8.m256i_i32[0] < 0 )
      v20 = 0;
    v21 = 0;
    if ( rcWindow_8.m256i_i32[6] - rcWindow_8.m256i_i32[2] < 0 )
      v21 = rcWindow_8.m256i_i32[6] - rcWindow_8.m256i_i32[2];
    v22 = v21 + v20;
    v23 = rcWindow_8.m256i_i32[5] - rcWindow_8.m256i_i32[1];
    if ( rcWindow_8.m256i_i32[5] - rcWindow_8.m256i_i32[1] < 0 )
      v23 = 0;
    if ( rcWindow_8.m256i_i32[7] - rcWindow_8.m256i_i32[3] < 0 )
      v10 = rcWindow_8.m256i_i32[7] - rcWindow_8.m256i_i32[3];
    *(_OWORD *)&rcFixed[8] = *(_OWORD *)rcWindow_8.m256i_i8;
    OffsetRect((LPRECT)&rcFixed[8], v22, v10 + v23);
    v24 = *(tagRECT *)&rcFixed[8];
  }
  result = 0LL;
  *pFixedRect = v24;
  return result;
}
