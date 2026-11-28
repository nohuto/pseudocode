/*
 * XREFs of ?ConvertLayoutToDesktop@DesktopOperation@@UEAAJXZ @ 0x1803E5520
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180028FD4 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180029648 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z @ 0x1804A73C8 (-_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=4
__int64 __fastcall DesktopOperation::ConvertLayoutToDesktop(DesktopOperation *this)
{
  unsigned __int64 v2; // r14
  __int64 v3; // rax
  HRESULT CurrentApartmentId; // edi
  HRESULT v5; // eax
  unsigned int v6; // ebx
  Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *parrayT; // rbx
  HRESULT v8; // eax
  Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *v9; // rbx
  HRESULT v10; // eax
  Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *v11; // rbx
  HRESULT v12; // eax
  Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> itemRight; // [rsp+48h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> itemLeft; // [rsp+50h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v16; // [rsp+58h] [rbp-19h] BYREF
  CThreadUseDetector verifyThread; // [rsp+60h] [rbp-11h]
  __m256i leftItemRect; // [rsp+70h] [rbp-1h] OVERLAPPED BYREF
  _BYTE gutterRect[24]; // [rsp+90h] [rbp+1Fh] OVERLAPPED BYREF
  void *retaddr; // [rsp+D0h] [rbp+5Fh]

  verifyThread._p = (CObjectWithThreadUseDetection *)-2LL;
  v2 = (unsigned __int64)&this->_spunkSite & -(__int64)(this != (DesktopOperation *)176);
  *(_QWORD *)&verifyThread._hr = v2;
  v3 = (__int64)&this->_spAppLayoutOld.ptr_ + 4;
  if ( this == (DesktopOperation *)176 )
    v3 = 44LL;
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)v3) || *(_DWORD *)(v2 + 40) == -3 )
    goto LABEL_10;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)&itemRight);
  if ( CurrentApartmentId >= 0 && LODWORD(itemRight.ptr_) != *(_DWORD *)(v2 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_10:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v2) ? 0x8001010E : 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  leftItemRect.m256i_i32[0] = CurrentApartmentId;
  v5 = CAppLayoutOperation::_VerifyAndPrepareLayout((CAppLayoutOperation *)&this[-1]._spTargetView, 0LL, 1);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x30u,
      "shell\\twinui\\shellpositioners\\lib\\desktopoperation.cpp",
      v5);
    goto LABEL_24;
  }
  if ( ((unsigned int (__fastcall *)(Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *, __int64))this[-1]._rgAnimationData._parrayT->ptr_[10].__vftable)(
         this[-1]._rgAnimationData._parrayT,
         2LL) )
  {
    itemRight.ptr_ = 0LL;
    parrayT = this[-1]._rgAnimationData._parrayT;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&itemRight);
    v8 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *, _QWORD, __int64, GUID *, Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> *))parrayT->ptr_[13].__vftable)(
           parrayT,
           0LL,
           2LL,
           &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
           &itemRight);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x39u,
        "shell\\twinui\\shellpositioners\\lib\\desktopoperation.cpp",
        v8);
LABEL_21:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&itemRight);
      goto LABEL_24;
    }
    *(_OWORD *)&gutterRect[8] = 0LL;
    itemRight.ptr_->GetRect(itemRight.ptr_, ALRT_LAYOUT, (tagRECT *)&gutterRect[8]);
    v16.ptr_ = 0LL;
    v9 = this[-1]._rgAnimationData._parrayT;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    v10 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *, IAppLayoutItemBuilder *, __int64, __int64, GUID *, Microsoft::WRL::ComPtr<ITaskService> *))v9->ptr_[15].__vftable)(
            v9,
            itemRight.ptr_,
            0xFFFFFFFFLL,
            5LL,
            &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
            &v16);
    v6 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x3Fu,
        "shell\\twinui\\shellpositioners\\lib\\desktopoperation.cpp",
        v10);
LABEL_20:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      goto LABEL_21;
    }
    *(_OWORD *)&leftItemRect.m256i_u64[1] = 0LL;
    v16.ptr_->GetFolder(v16.ptr_, 0LL, (ITaskFolder **)&leftItemRect.m256i_u64[1]);
    leftItemRect.m256i_i32[4] += (*(_DWORD *)&gutterRect[16] - *(_DWORD *)&gutterRect[8]) / 2;
    ((void (__fastcall *)(ITaskService *, _QWORD, unsigned __int64 *))v16.ptr_->get_ConnectedUser)(
      v16.ptr_,
      0LL,
      &leftItemRect.m256i_u64[1]);
    itemLeft.ptr_ = 0LL;
    v11 = this[-1]._rgAnimationData._parrayT;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&itemLeft);
    v12 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *, IAppLayoutItemBuilder *, __int64))v11->ptr_[15].__vftable)(
            v11,
            itemRight.ptr_,
            1LL);
    v6 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x47u,
        "shell\\twinui\\shellpositioners\\lib\\desktopoperation.cpp",
        v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&itemLeft);
      goto LABEL_20;
    }
    leftItemRect.m256i_i64[3] = 0LL;
    *(_QWORD *)gutterRect = 0LL;
    itemLeft.ptr_->GetRect(itemLeft.ptr_, ALRT_LAYOUT, (tagRECT *)&leftItemRect.m256i_u64[3]);
    leftItemRect.m256i_i32[6] = leftItemRect.m256i_i32[4];
    itemLeft.ptr_->SetRect(itemLeft.ptr_, ALRT_LAYOUT, (const tagRECT *)&leftItemRect.m256i_u64[3]);
    ((void (__fastcall *)(Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *, __int64))this[-1]._rgAnimationData._parrayT->ptr_[33].__vftable)(
      this[-1]._rgAnimationData._parrayT,
      2LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&itemLeft);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&itemRight);
  }
  LODWORD(this[-1]._rgOpItems._celemCapacity) = 33;
  v6 = 0;
LABEL_24:
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v2);
  return v6;
}
