/*
 * XREFs of ?QueryResizeApps@AppResizeOperation@@AEAAJW4ResizeAction@@AEBUtagPOINT@@@Z @ 0x18046374C
 * Callers:
 *     ?ResizeApps@AppResizeOperation@@UEAAJW4ResizeAction@@AEBUtagPOINT@@@Z @ 0x180463E00 (-ResizeApps@AppResizeOperation@@UEAAJW4ResizeAction@@AEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1804AE3D8 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?_EvictItem@CAppLayoutOperation@@IEAAJIW4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1804E28DC (-_EvictItem@CAppLayoutOperation@@IEAAJIW4APP_LAYOUT_ANIMATION_TYPE@@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall AppResizeOperation::QueryResizeApps(
        AppResizeOperation *this,
        ResizeAction action,
        const tagPOINT *pt)
{
  int v6; // ebx
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  IAppLayoutBuilder *v10; // rbx
  HRESULT v11; // eax
  unsigned int v12; // ebx
  unsigned int v13; // edx
  IAppLayoutItemBuilder *v14; // rdi
  IAppLayoutBuilder *v15; // rbx
  Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> *v16; // rcx
  int v18; // r14d
  int v19; // edi
  int v20; // eax
  IAppLayoutBuilder *v21; // rbx
  int v22; // r15d
  HRESULT v23; // eax
  __int128 v24; // xmm6
  IAppLayoutBuilder *v25; // rbx
  HRESULT v26; // eax
  Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> *p_rightItem; // rcx
  int v28; // eax
  IAppLayoutBuilder *v29; // rbx
  int v30; // edi
  int v31; // r10d
  int v32; // r8d
  IAppLayoutBuilder *v33; // rbx
  HRESULT v34; // eax
  unsigned int v35; // edx
  int v36; // eax
  IAppLayoutBuilder *v37; // rbx
  int v38; // edi
  int v39; // r10d
  int v40; // r8d
  IAppLayoutBuilder *v41; // rbx
  int v42; // eax
  IAppLayoutBuilder *ptr; // rbx
  IAppLayoutBuilder *v44; // rbx
  Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> rightItem; // [rsp+38h] [rbp-59h] BYREF
  _BYTE workAreaRect[60]; // [rsp+40h] [rbp-51h] OVERLAPPED BYREF
  __int128 v47; // [rsp+98h] [rbp+7h] BYREF
  void *retaddr; // [rsp+F0h] [rbp+5Fh]

  this->_spAppLayoutNew.ptr_->GetLayoutEnv(this->_spAppLayoutNew.ptr_, (LAYOUT_ENVIRONMENT_DETAILS *)&workAreaRect[40]);
  if ( action == VariableResize )
  {
    v42 = ImmersiveApplicationLayout::ComputeGutterWidth((const LAYOUT_ENVIRONMENT_DETAILS *)&workAreaRect[40]);
    rightItem.ptr_ = 0LL;
    ptr = this->_spAppLayoutNew.ptr_;
    v38 = v42;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&rightItem);
    v11 = ptr->GetItem(ptr, 0, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, (void **)&rightItem.ptr_);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 122;
      goto LABEL_17;
    }
    *(_DWORD *)&workAreaRect[8] = *(_DWORD *)&workAreaRect[40];
    *(_DWORD *)&workAreaRect[12] = *(_DWORD *)&workAreaRect[44];
    *(_DWORD *)&workAreaRect[20] = *(_DWORD *)&workAreaRect[52];
    *(_DWORD *)&workAreaRect[16] = pt->x - v38 / 2;
    rightItem.ptr_->SetRect(rightItem.ptr_, ALRT_LAYOUT, (const tagRECT *)&workAreaRect[8]);
    *(_QWORD *)workAreaRect = 0LL;
    v44 = this->_spAppLayoutNew.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)workAreaRect);
    v34 = v44->GetItem(v44, 1u, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, (void **)workAreaRect);
    v12 = v34;
    if ( v34 < 0 )
    {
      v35 = 128;
      goto LABEL_43;
    }
LABEL_44:
    *(_DWORD *)&workAreaRect[28] = *(_DWORD *)&workAreaRect[44];
    *(_DWORD *)&workAreaRect[32] = *(_DWORD *)&workAreaRect[48];
    *(_DWORD *)&workAreaRect[36] = *(_DWORD *)&workAreaRect[52];
    *(_DWORD *)&workAreaRect[24] = v38 + *(_DWORD *)&workAreaRect[16];
    goto LABEL_45;
  }
  v6 = action - 1;
  if ( !v6 )
  {
    v36 = ImmersiveApplicationLayout::ComputeGutterWidth((const LAYOUT_ENVIRONMENT_DETAILS *)&workAreaRect[40]);
    rightItem.ptr_ = 0LL;
    v37 = this->_spAppLayoutNew.ptr_;
    v38 = v36;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&rightItem);
    v11 = v37->GetItem(v37, 0, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, (void **)&rightItem.ptr_);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 141;
      goto LABEL_17;
    }
    v39 = rightItem.ptr_->GetMinWidth(rightItem.ptr_, (const LAYOUT_ENVIRONMENT_DETAILS *)&workAreaRect[40]);
    v40 = 320 * *(_DWORD *)&workAreaRect[56] / 100 + 2 * (*(_DWORD *)&workAreaRect[56] / 100);
    *(_DWORD *)&workAreaRect[20] = *(_DWORD *)&workAreaRect[52];
    *(_QWORD *)&workAreaRect[8] = *(_QWORD *)&workAreaRect[40];
    if ( v39 > v40 )
      v40 = v39;
    *(_DWORD *)&workAreaRect[16] = *(_DWORD *)&workAreaRect[40] + v40;
    rightItem.ptr_->SetRect(rightItem.ptr_, ALRT_LAYOUT, (const tagRECT *)&workAreaRect[8]);
    *(_QWORD *)workAreaRect = 0LL;
    v41 = this->_spAppLayoutNew.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)workAreaRect);
    v34 = v41->GetItem(v41, 1u, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, (void **)workAreaRect);
    v12 = v34;
    if ( v34 < 0 )
    {
      v35 = 151;
      goto LABEL_43;
    }
    goto LABEL_44;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v28 = ImmersiveApplicationLayout::ComputeGutterWidth((const LAYOUT_ENVIRONMENT_DETAILS *)&workAreaRect[40]);
    rightItem.ptr_ = 0LL;
    v29 = this->_spAppLayoutNew.ptr_;
    v30 = v28;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&rightItem);
    v11 = v29->GetItem(v29, 1u, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, (void **)&rightItem.ptr_);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 164;
      goto LABEL_17;
    }
    v31 = rightItem.ptr_->GetMinWidth(rightItem.ptr_, (const LAYOUT_ENVIRONMENT_DETAILS *)&workAreaRect[40]);
    *(_DWORD *)&workAreaRect[16] = *(_DWORD *)&workAreaRect[48];
    *(_DWORD *)&workAreaRect[12] = *(_DWORD *)&workAreaRect[44];
    v32 = 320 * *(_DWORD *)&workAreaRect[56] / 100 + 2 * (*(_DWORD *)&workAreaRect[56] / 100);
    *(_DWORD *)&workAreaRect[20] = *(_DWORD *)&workAreaRect[52];
    if ( v31 > v32 )
      v32 = v31;
    *(_DWORD *)&workAreaRect[8] = *(_DWORD *)&workAreaRect[48] - v32;
    rightItem.ptr_->SetRect(rightItem.ptr_, ALRT_LAYOUT, (const tagRECT *)&workAreaRect[8]);
    *(_QWORD *)workAreaRect = 0LL;
    v33 = this->_spAppLayoutNew.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)workAreaRect);
    v34 = v33->GetItem(v33, 0, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, (void **)workAreaRect);
    v12 = v34;
    if ( v34 < 0 )
    {
      v35 = 174;
LABEL_43:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v35,
        "shell\\twinui\\tabletmode\\lib\\appresizeoperation.cpp",
        v34);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)workAreaRect);
      goto LABEL_18;
    }
    *(_DWORD *)&workAreaRect[24] = *(_DWORD *)&workAreaRect[40];
    *(_DWORD *)&workAreaRect[28] = *(_DWORD *)&workAreaRect[44];
    *(_DWORD *)&workAreaRect[36] = *(_DWORD *)&workAreaRect[52];
    *(_DWORD *)&workAreaRect[32] = *(_DWORD *)&workAreaRect[8] - v30;
LABEL_45:
    (*(void (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**(_QWORD **)workAreaRect + 96LL))(
      *(_QWORD *)workAreaRect,
      0LL,
      &workAreaRect[24]);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)workAreaRect);
LABEL_46:
    p_rightItem = &rightItem;
    goto LABEL_47;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v18 = *(_DWORD *)&workAreaRect[40];
    v19 = *(_DWORD *)&workAreaRect[48];
    *(_QWORD *)&workAreaRect[8] = *(_QWORD *)&workAreaRect[40];
    *(_QWORD *)&workAreaRect[16] = *(_QWORD *)&workAreaRect[48];
    v20 = ImmersiveApplicationLayout::ComputeGutterWidth((const LAYOUT_ENVIRONMENT_DETAILS *)&workAreaRect[40]);
    *(_QWORD *)workAreaRect = 0LL;
    v21 = this->_spAppLayoutNew.ptr_;
    v22 = v20;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)workAreaRect);
    v23 = v21->GetItem(v21, 0, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, (void **)workAreaRect);
    v12 = v23;
    if ( v23 >= 0 )
    {
      v24 = *(_OWORD *)&workAreaRect[8];
      *(_OWORD *)&workAreaRect[24] = *(_OWORD *)&workAreaRect[8];
      *(_DWORD *)&workAreaRect[32] = v18 + (v19 - v18 - v22) / 2;
      (*(void (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**(_QWORD **)workAreaRect + 96LL))(
        *(_QWORD *)workAreaRect,
        0LL,
        &workAreaRect[24]);
      rightItem.ptr_ = 0LL;
      v25 = this->_spAppLayoutNew.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&rightItem);
      v26 = v25->GetItem(v25, 1u, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, (void **)&rightItem.ptr_);
      v12 = v26;
      if ( v26 >= 0 )
      {
        v47 = v24;
        LODWORD(v47) = v22 + *(_DWORD *)&workAreaRect[32];
        rightItem.ptr_->SetRect(rightItem.ptr_, ALRT_LAYOUT, (const tagRECT *)&v47);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&rightItem);
        p_rightItem = (Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> *)workAreaRect;
LABEL_47:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p_rightItem);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xC3u,
        "shell\\twinui\\tabletmode\\lib\\appresizeoperation.cpp",
        v26);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&rightItem);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xBCu,
        "shell\\twinui\\tabletmode\\lib\\appresizeoperation.cpp",
        v23);
    }
    v16 = (Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> *)workAreaRect;
    goto LABEL_19;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    rightItem.ptr_ = 0LL;
    v15 = this->_spAppLayoutNew.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&rightItem);
    v11 = v15->GetItem(v15, 1u, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, (void **)&rightItem.ptr_);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 84;
      goto LABEL_17;
    }
    rightItem.ptr_->SetRect(rightItem.ptr_, ALRT_LAYOUT, (const tagRECT *)&workAreaRect[40]);
    v11 = CAppLayoutOperation::_EvictItem(
            &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CAppLayoutOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAppResizeOperation,IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,1,1>,
            0,
            ALAT_EVICT_LEFT);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 88;
      goto LABEL_17;
    }
LABEL_11:
    v14 = rightItem.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spTargetView);
    if ( v14->GetView(v14, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&this->_spTargetView.ptr_) >= 0 )
      this->_opActions |= 2u;
    goto LABEL_46;
  }
  if ( v9 == 1 )
  {
    rightItem.ptr_ = 0LL;
    v10 = this->_spAppLayoutNew.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&rightItem);
    v11 = v10->GetItem(v10, 0, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, (void **)&rightItem.ptr_);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 102;
LABEL_17:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v13,
        "shell\\twinui\\tabletmode\\lib\\appresizeoperation.cpp",
        v11);
LABEL_18:
      v16 = &rightItem;
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)v16);
      return v12;
    }
    rightItem.ptr_->SetRect(rightItem.ptr_, ALRT_LAYOUT, (const tagRECT *)&workAreaRect[40]);
    v11 = CAppLayoutOperation::_EvictItem(
            &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CAppLayoutOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAppResizeOperation,IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,1,1>,
            1u,
            ALAT_EVICT_RIGHT);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 106;
      goto LABEL_17;
    }
    goto LABEL_11;
  }
  return 0LL;
}
