/*
 * XREFs of ?ConvertLayoutToDesktop@DesktopOperation@@UEAAJXZ @ 0x18041A900
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18003E23C (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x18003FF98 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z @ 0x1804E3390 (-_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=4
__int64 __fastcall DesktopOperation::ConvertLayoutToDesktop(DesktopOperation *this)
{
  unsigned __int64 v2; // rsi
  HRESULT CurrentApartmentId; // edi
  HRESULT v4; // eax
  unsigned int v5; // ebx
  Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *parrayT; // rbx
  HRESULT v7; // eax
  Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *v8; // rbx
  HRESULT v9; // eax
  Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *v10; // rbx
  HRESULT v11; // eax
  Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> itemRight; // [rsp+48h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> itemLeft; // [rsp+50h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v15; // [rsp+58h] [rbp-19h] BYREF
  CThreadUseDetector verifyThread; // [rsp+60h] [rbp-11h]
  __m256i leftItemRect; // [rsp+70h] [rbp-1h] OVERLAPPED BYREF
  _BYTE gutterRect[24]; // [rsp+90h] [rbp+1Fh] OVERLAPPED BYREF
  void *retaddr; // [rsp+D0h] [rbp+5Fh]

  verifyThread._p = (CObjectWithThreadUseDetection *)-2LL;
  v2 = (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CAppLayoutOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IDesktopOperation,IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,1,1> & -(__int64)(this != (DesktopOperation *)160);
  *(_QWORD *)&verifyThread._hr = v2;
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(v2 + 0x2C)) || *(_DWORD *)(v2 + 40) == -3 )
    goto LABEL_8;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)&itemRight);
  if ( CurrentApartmentId >= 0 && LODWORD(itemRight.ptr_) != *(_DWORD *)(v2 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_8:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v2) ? 0x8001010E : 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\Shell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  leftItemRect.m256i_i32[0] = CurrentApartmentId;
  v4 = CAppLayoutOperation::_VerifyAndPrepareLayout((CAppLayoutOperation *)&this[-1]._spTempAppVisuals, 0LL, 1);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x30u,
      "shell\\twinui\\shellpositioners\\lib\\desktopoperation.cpp",
      v4);
    goto LABEL_22;
  }
  if ( ((unsigned int (__fastcall *)(Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *, __int64))this[-1]._rgAnimationData._parrayT->ptr_[10].__vftable)(
         this[-1]._rgAnimationData._parrayT,
         2LL) )
  {
    itemRight.ptr_ = 0LL;
    parrayT = this[-1]._rgAnimationData._parrayT;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&itemRight);
    v7 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *, _QWORD, __int64, GUID *, Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> *))parrayT->ptr_[12].__vftable)(
           parrayT,
           0LL,
           2LL,
           &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
           &itemRight);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x39u,
        "shell\\twinui\\shellpositioners\\lib\\desktopoperation.cpp",
        v7);
LABEL_19:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&itemRight);
      goto LABEL_22;
    }
    *(_OWORD *)&gutterRect[8] = 0LL;
    itemRight.ptr_->GetRect(itemRight.ptr_, ALRT_LAYOUT, (tagRECT *)&gutterRect[8]);
    v15.ptr_ = 0LL;
    v8 = this[-1]._rgAnimationData._parrayT;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v9 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *, IAppLayoutItemBuilder *, __int64, __int64, GUID *, Microsoft::WRL::ComPtr<ITaskService> *))v8->ptr_[13].__vftable)(
           v8,
           itemRight.ptr_,
           0xFFFFFFFFLL,
           5LL,
           &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
           &v15);
    v5 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x3Fu,
        "shell\\twinui\\shellpositioners\\lib\\desktopoperation.cpp",
        v9);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      goto LABEL_19;
    }
    *(_OWORD *)&leftItemRect.m256i_u64[1] = 0LL;
    ((void (__fastcall *)(ITaskService *, _QWORD, unsigned __int64 *))v15.ptr_->Invoke)(
      v15.ptr_,
      0LL,
      &leftItemRect.m256i_u64[1]);
    leftItemRect.m256i_i32[4] += (*(_DWORD *)&gutterRect[16] - *(_DWORD *)&gutterRect[8]) / 2;
    ((void (__fastcall *)(ITaskService *, _QWORD, unsigned __int64 *))v15.ptr_->get_TargetServer)(
      v15.ptr_,
      0LL,
      &leftItemRect.m256i_u64[1]);
    itemLeft.ptr_ = 0LL;
    v10 = this[-1]._rgAnimationData._parrayT;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&itemLeft);
    v11 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *, IAppLayoutItemBuilder *, __int64))v10->ptr_[13].__vftable)(
            v10,
            itemRight.ptr_,
            1LL);
    v5 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x47u,
        "shell\\twinui\\shellpositioners\\lib\\desktopoperation.cpp",
        v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&itemLeft);
      goto LABEL_18;
    }
    leftItemRect.m256i_i64[3] = 0LL;
    *(_QWORD *)gutterRect = 0LL;
    itemLeft.ptr_->GetRect(itemLeft.ptr_, ALRT_LAYOUT, (tagRECT *)&leftItemRect.m256i_u64[3]);
    leftItemRect.m256i_i32[6] = leftItemRect.m256i_i32[4];
    itemLeft.ptr_->SetRect(itemLeft.ptr_, ALRT_LAYOUT, (const tagRECT *)&leftItemRect.m256i_u64[3]);
    ((void (__fastcall *)(Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *, __int64))this[-1]._rgAnimationData._parrayT->ptr_[31].__vftable)(
      this[-1]._rgAnimationData._parrayT,
      2LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&itemLeft);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&itemRight);
  }
  LODWORD(this[-1]._rgOpItems._celemCapacity) = 33;
  v5 = 0;
LABEL_22:
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v2);
  return v5;
}
