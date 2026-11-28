/*
 * XREFs of ?ReconcileApplicationViewState@CFrameApplicationPresentation@@UEAAJPEAUAPPLICATION_VIEW_DATA_UPDATE@@@Z @ 0x1800BB780
 * Callers:
 *     ?OnFramePositionChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ @ 0x1800B8BF8 (-OnFramePositionChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ.c)
 * Callees:
 *     ?_ComputePillarBoxedApplicationRect@CFrameApplicationPresentation@@AEAA?AUtagRECT@@U2@@Z @ 0x180036AD0 (-_ComputePillarBoxedApplicationRect@CFrameApplicationPresentation@@AEAA-AUtagRECT@@U2@@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180080A98 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ComputeRectAlignment@ImmersiveApplicationLayout@@YA?AW4RectAlignment@1@PEBUtagRECT@@00@Z @ 0x1800BC464 (-ComputeRectAlignment@ImmersiveApplicationLayout@@YA-AW4RectAlignment@1@PEBUtagRECT@@00@Z.c)
 *     ?GetChromeOffsets@CApplicationFrameWrapper@@UEAAJPEAUtagRECT@@@Z @ 0x1800BDCC0 (-GetChromeOffsets@CApplicationFrameWrapper@@UEAAJPEAUtagRECT@@@Z.c)
 *     ??$Start@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@ReconcileApplicationViewState@CFramePresentationTelemetry@@SA?AV01@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1800BDF24 (--$Start@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Reconcile.c)
 *     ?ReportStopActivity@?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x1800BE1CC (-ReportStopActivity@-$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     ?LockExclusive@?$ActivityBase@VViewManagerInteropLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800BE238 (-LockExclusive@-$ActivityBase@VViewManagerInteropLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800BE3C4 (-Stop@-$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18012B840 (--1-$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$A_ea_18012B840.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18019F330 (-reset@-$shared_object@V-$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param_ea_18019F330.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 *     free_0 @ 0x1801AB1C0 (free_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SetStopResult@?$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x180273868 (-SetStopResult@-$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Ac.c)
 *     ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x180279220 (--$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CFrameApplicationPresentation::ReconcileApplicationViewState(
        CFrameApplicationPresentation *this,
        struct APPLICATION_VIEW_DATA_UPDATE *a2)
{
  int Error; // edi
  CApplicationFrameWrapper *v5; // rcx
  __int64 (__fastcall *v6)(CApplicationFrameWrapper *__hidden, struct tagRECT *); // rax
  tagRECT v7; // xmm0
  int v8; // r14^4
  _BOOL8 v9; // r12
  unsigned int v10; // r15^4
  HMONITOR v11; // rax
  int v12; // r11d
  LONG y; // edi
  signed int v14; // edi
  int v15; // eax
  __m128i v16; // xmm2
  __int64 v17; // xmm3_8
  char v18; // bl
  int v20; // eax
  __int64 v21; // rdx
  volatile signed __int32 *v22; // rbx
  unsigned __int64 fPending; // [rsp+28h] [rbp-E0h] BYREF
  BOOL fPending_8[4]; // [rsp+30h] [rbp-D8h]
  __int64 v25; // [rsp+40h] [rbp-C8h]
  int v26; // [rsp+48h] [rbp-C0h] BYREF
  int v27; // [rsp+4Ch] [rbp-BCh] BYREF
  __m128i v28; // [rsp+50h] [rbp-B8h]
  __int64 v29; // [rsp+60h] [rbp-A8h]
  LPVOID Context; // [rsp+68h] [rbp-A0h] BYREF
  _DWORD v31[4]; // [rsp+70h] [rbp-98h] BYREF
  PSRWLOCK v32; // [rsp+80h] [rbp-88h] BYREF
  int *v33; // [rsp+88h] [rbp-80h]
  __int64 v34; // [rsp+90h] [rbp-78h]
  struct tagRECT v35; // [rsp+98h] [rbp-70h] BYREF
  __int128 v36; // [rsp+A8h] [rbp-60h] BYREF
  RECT rcWork; // [rsp+B8h] [rbp-50h] BYREF
  int v38; // [rsp+C8h] [rbp-40h]
  int v39; // [rsp+CCh] [rbp-3Ch]
  RECT rcMonitor; // [rsp+D0h] [rbp-38h]
  struct tagRECT v41; // [rsp+E0h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+F8h] [rbp-10h] BYREF
  tagRECT rc; // [rsp+108h] [rbp+0h] BYREF
  tagPOINT Points[2]; // [rsp+118h] [rbp+10h] BYREF
  struct tagRECT v45; // [rsp+128h] [rbp+20h] BYREF
  tagRECT v46; // [rsp+138h] [rbp+30h] BYREF
  void **v47; // [rsp+148h] [rbp+40h] BYREF
  _BYTE v48[24]; // [rsp+150h] [rbp+48h] BYREF
  int v49; // [rsp+168h] [rbp+60h]
  _DWORD *v50; // [rsp+178h] [rbp+70h]
  int v51; // [rsp+180h] [rbp+78h] BYREF
  _BYTE v52[48]; // [rsp+188h] [rbp+80h] BYREF
  void *v53; // [rsp+1B8h] [rbp+B0h]
  char v54; // [rsp+1C0h] [rbp+B8h]
  void *Block; // [rsp+260h] [rbp+158h]
  __int64 v56; // [rsp+268h] [rbp+160h]
  volatile signed __int32 *v57; // [rsp+278h] [rbp+170h] BYREF
  tagMONITORINFO mi; // [rsp+288h] [rbp+180h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+340h] [rbp+238h]

  v34 = -2LL;
  *(_QWORD *)a2 = 0LL;
  *((_QWORD *)a2 + 1) = 0LL;
  *((_QWORD *)a2 + 2) = 0LL;
  *((_DWORD *)a2 + 6) = 0;
  CFramePresentationTelemetry::ReconcileApplicationViewState::Start<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>((CFramePresentationTelemetry::ReconcileApplicationViewState *)&v47);
  SetRectEmpty(&rc);
  if ( *((_DWORD *)this + 12) == 2 )
  {
    Error = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x253,
      (unsigned int)"shell\\twinui\\appmanager\\lib\\frameapppresentation.cpp",
      (const char *)0x8007139FLL,
      fPending);
    goto LABEL_27;
  }
  if ( GetClientRect(*((HWND *)this + 10), &Rect) )
  {
    Error = 0;
LABEL_4:
    if ( *((_BYTE *)this + 45) )
    {
      v35 = Rect;
      Rect = *CFrameApplicationPresentation::_ComputePillarBoxedApplicationRect(this, &v41, &v35);
    }
    v5 = (CApplicationFrameWrapper *)*((_QWORD *)this + 9);
    v6 = *(__int64 (__fastcall **)(CApplicationFrameWrapper *__hidden, struct tagRECT *))(*(_QWORD *)v5 + 120LL);
    if ( v6 == CApplicationFrameWrapper::GetChromeOffsets )
      CApplicationFrameWrapper::GetChromeOffsets(v5, &v45);
    else
      v6(v5, &v45);
    Rect.left += v45.left;
    Rect.top += v45.top;
    Rect.right -= v45.right;
    Rect.bottom -= v45.bottom;
    v7 = Rect;
    rc = Rect;
    goto LABEL_9;
  }
  Error = ResultFromKnownLastError();
  if ( Error >= 0 )
    goto LABEL_4;
  v7 = rc;
LABEL_9:
  if ( Error >= 0 )
  {
    v8 = 0;
    v28 = 0uLL;
    HIDWORD(v9) = 0;
    v10 = 0;
    v29 = 0LL;
    *(tagRECT *)&Points[0].x = v7;
    SetLastError(0);
    if ( MapWindowPoints(*((HWND *)this + 10), 0LL, Points, 2u) || !GetLastError() )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
    if ( Error >= 0
      && (GetWindowRect(*((HWND *)this + 10), &v46) || (Error = ResultFromKnownLastError(), Error >= 0))
      && ((v11 = MonitorFromWindow(*((HWND *)this + 10), 1u), mi.cbSize = 104, GetMonitorInfoW(v11, &mi))
       || (Error = ResultFromKnownLastError(), Error >= 0))
      && (Error = GetScaleFactorForWindow(*((_QWORD *)this + 8), &v26), Error >= 0) )
    {
      v39 = 0;
      rcWork = mi.rcWork;
      rcMonitor = mi.rcMonitor;
      v38 = v26;
      v25 = 0LL;
      v31[0] = _mm_cvtsi128_si32((__m128i)mi.rcWork);
      v31[1] = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)mi.rcWork, 4));
      v31[2] = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)mi.rcWork, 8));
      v31[3] = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)mi.rcWork, 12));
      v36 = *(_OWORD *)&Points[0].x;
      v12 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&Points[0].x, 8)) - _mm_cvtsi128_si32(*(__m128i *)&Points[0].x);
      y = Points[1].y;
      if ( v12 >= 500 * v26 / 100 || v12 < 320 * v26 / 100 )
      {
        if ( v12 < Points[1].y - Points[0].y )
          fPending_8[0] = 3;
        else
          fPending_8[0] = ImmersiveApplicationLayout::ComputeRectAlignment(v31, &v36, &v46) != 1;
      }
      else
      {
        fPending_8[0] = 2;
      }
      v14 = y - Points[0].y;
      fPending = __PAIR64__(v14, v12);
      *(_QWORD *)&fPending_8[1] = v12 < v14;
      v15 = ImmersiveApplicationLayout::ComputeRectAlignment(&rcWork, Points, &v46);
      switch ( v15 )
      {
        case 1:
          fPending_8[2] = 3;
          break;
        case 2:
          fPending_8[2] = 1;
          break;
        case 3:
          fPending_8[2] = 2;
          break;
      }
      fPending_8[3] = 0;
      Error = 0;
      v16 = *(__m128i *)fPending_8;
      v28 = *(__m128i *)fPending_8;
      v17 = v25;
      v29 = v25;
      v10 = HIDWORD(v25);
      v9 = fPending_8[2];
      v8 = fPending_8[1];
    }
    else
    {
      v17 = v29;
      v16 = v28;
    }
    if ( Error >= 0 )
    {
      if ( (*((_DWORD *)this + 30) != _mm_cvtsi128_si32(v16)
         || *((_DWORD *)this + 31) != v8
         || *((_OWORD *)this + 8) != __PAIR128__(
                                       __PAIR64__(v10, v29),
                                       __PAIR64__(HIDWORD(v9), _mm_cvtsi128_si32(_mm_srli_si128(v16, 8)))))
        && rc.right - rc.left == *((_DWORD *)this + 24) - *((_DWORD *)this + 22)
        && rc.bottom - rc.top == *((_DWORD *)this + 25) - *((_DWORD *)this + 23) )
      {
        *((_DWORD *)a2 + 6) |= 1u;
      }
      *(__m128i *)((char *)this + 120) = v16;
      *((_QWORD *)this + 17) = v17;
      *(tagRECT *)((char *)this + 88) = rc;
      *(__m128i *)a2 = v16;
      *((_QWORD *)a2 + 2) = v17;
    }
  }
LABEL_27:
  wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &v47,
    (unsigned int)Error);
  v47 = &CFramePresentationTelemetry::ReconcileApplicationViewState::`vftable';
  v18 = 1;
  if ( !v57 )
    goto LABEL_28;
  wil::ActivityBase<ViewManagerInteropLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    &v47,
    &v32);
  if ( !v57 || *v57 != 1 )
  {
    v18 = 0;
    wil::details::shared_object<wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v57);
  }
  if ( v32 )
    ReleaseSRWLockExclusive(v32);
  if ( v18 )
  {
LABEL_28:
    if ( *v50 == 1 )
    {
      v20 = v50[21];
      v27 = v20;
      v21 = 2147942974LL;
      if ( v20 < 0 )
        v21 = (unsigned int)v20;
      wil::ActivityBase<CAppManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        v50,
        v21,
        &v27);
      wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(&v47);
    }
  }
  if ( v57 )
  {
    if ( _InterlockedExchangeAdd(v57, 0xFFFFFFFF) == 1 )
    {
      v22 = v57;
      v33 = (int *)v57;
      if ( v57 )
      {
        wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>(v57 + 2);
        operator delete((void *)v22);
      }
    }
    v57 = 0LL;
  }
  v33 = &v51;
  if ( Block )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)Block, 0xFFFFFFFF) == 1 )
      free(Block);
    Block = 0LL;
    v56 = 0LL;
  }
  if ( v54 )
  {
    free_0(v53);
    v54 = 0;
  }
  v53 = 0LL;
  if ( v51 == 1 )
  {
    v51 = 2;
    if ( (`CAppManagerLogging::Instance'::`2'::`local static guard' & 1) == 0 )
    {
      `CAppManagerLogging::Instance'::`2'::`local static guard' |= 1u;
      atexit(`CAppManagerLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
    }
    InitOnceBeginInitialize(&`CAppManagerLogging::Instance'::`2'::wrapper, 0, (PBOOL)&fPending, &Context);
    if ( (_DWORD)fPending )
    {
      Context = qword_180786D90;
      qword_180786D90[0] = &CAppManagerLogging::`vftable';
      qword_180786DA8 = (__int64)&`CAppManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      wil::TraceLoggingProvider::Register(
        (wil::TraceLoggingProvider *)qword_180786D90,
        (const struct _TlgProvider_t *const)&`CAppManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner);
      InitOnceComplete(&`CAppManagerLogging::Instance'::`2'::wrapper, 0, qword_180786D90);
    }
    _TlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD *)Context + 1), v52);
  }
  v51 = 3;
  if ( v49 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v48);
  return (unsigned int)Error;
}
