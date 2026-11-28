/*
 * XREFs of ?InitializeDComp@CStartSizingFrame@@AEAAJPEAUHWND__@@@Z @ 0x180278FB8
 * Callers:
 *     ?HandleEnterSizeMove@CStartSizingFrame@@AEAA_JXZ @ 0x180189110 (-HandleEnterSizeMove@CStartSizingFrame@@AEAA_JXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIDXGIDevice1@@@?$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDXGIDevice1@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802787CC (--$As@UIDXGIDevice1@@@-$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIDXGI.c)
 *     ?UpdateBackgroundSurface@CStartSizingFrame@@AEAAJXZ @ 0x180279790 (-UpdateBackgroundSurface@CStartSizingFrame@@AEAAJXZ.c)
 *     ?UpdateBackgroundTransform@CStartSizingFrame@@AEAAJAEBUtagRECT@@@Z @ 0x18027989C (-UpdateBackgroundTransform@CStartSizingFrame@@AEAAJAEBUtagRECT@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CStartSizingFrame::InitializeDComp(CStartSizingFrame *this, HWND__ *hwnd)
{
  HRESULT Device3; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  Microsoft::WRL::ComPtr<IDCompositionDesktopDevicePartner3> *p_m_dCompDevice; // rsi
  IDCompositionDesktopDevicePartner3 *ptr; // rcx
  IDCompositionDesktopDevicePartner3 *v9; // rbx
  HRESULT updated; // eax
  unsigned int v11; // edx
  IDCompositionDevice3 *v12; // rbx
  Microsoft::WRL::ComPtr<IDCompositionVisual2> *p_m_dCompRootVisual; // r14
  IDCompositionDevice3 *v14; // rbx
  Microsoft::WRL::ComPtr<IDCompositionDevice3> spDevice; // [rsp+50h] [rbp-20h] BYREF
  __int64 v17; // [rsp+58h] [rbp-18h]
  tagRECT rc; // [rsp+60h] [rbp-10h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]
  D3D_FEATURE_LEVEL d3dFeatureLevel; // [rsp+B0h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<ID3D11Device> spD3D11Device; // [rsp+B8h] [rbp+48h] BYREF

  v17 = -2LL;
  spD3D11Device.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spD3D11Device);
  if ( D3D11CreateDevice(
         0LL,
         D3D_DRIVER_TYPE_HARDWARE,
         0LL,
         0x20u,
         0LL,
         0,
         7u,
         &spD3D11Device.ptr_,
         &d3dFeatureLevel,
         0LL) >= 0
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spD3D11Device),
        Device3 = D3D11CreateDevice(
                    0LL,
                    D3D_DRIVER_TYPE_WARP,
                    0LL,
                    0x20u,
                    0LL,
                    0,
                    7u,
                    &spD3D11Device.ptr_,
                    &d3dFeatureLevel,
                    0LL),
        v5 = Device3,
        Device3 >= 0) )
  {
    Device3 = Microsoft::WRL::ComPtr<ID3D11Device>::As<IDXGIDevice1>(
                &spD3D11Device,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IDXGIDevice1> >)&this->m_dXGIDevice);
    v5 = Device3;
    if ( Device3 < 0 )
    {
      v6 = 548;
      goto LABEL_12;
    }
    p_m_dCompDevice = &this->m_dCompDevice;
    ptr = this->m_dCompDevice.ptr_;
    if ( ptr )
    {
      p_m_dCompDevice->ptr_ = 0LL;
      ptr->Release(ptr);
    }
    Device3 = DCompositionCreateDevice3(
                this->m_dXGIDevice.ptr_,
                &GUID_0ab6bdb3_4d49_46a8_b90b_1a86b0cd4e41,
                &this->m_dCompDevice);
    v5 = Device3;
    if ( Device3 < 0 )
    {
      v6 = 549;
      goto LABEL_12;
    }
    v9 = p_m_dCompDevice->ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_dCompTarget);
    Device3 = v9->CreateTargetForHwnd(v9, hwnd, 1, &this->m_dCompTarget.ptr_);
    v5 = Device3;
    if ( Device3 < 0 )
    {
      v6 = 552;
      goto LABEL_12;
    }
    spDevice.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDevice);
    updated = p_m_dCompDevice->ptr_->QueryInterface(
                p_m_dCompDevice->ptr_,
                &GUID_0987cb06_f916_48bf_8d35_ce7641781bd9,
                (void **)&spDevice.ptr_);
    v5 = updated;
    if ( updated >= 0 )
    {
      v12 = spDevice.ptr_;
      p_m_dCompRootVisual = &this->m_dCompRootVisual;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_dCompRootVisual);
      updated = v12->CreateVisual(v12, &this->m_dCompRootVisual.ptr_);
      v5 = updated;
      if ( updated >= 0 )
      {
        updated = this->m_dCompTarget.ptr_->SetRoot(this->m_dCompTarget.ptr_, p_m_dCompRootVisual->ptr_);
        v5 = updated;
        if ( updated >= 0 )
        {
          v14 = spDevice.ptr_;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_backgroundVisual);
          updated = v14->CreateVisual(v14, &this->m_backgroundVisual.ptr_);
          v5 = updated;
          if ( updated >= 0 )
          {
            updated = ((__int64 (__fastcall *)(IDCompositionVisual2 *, IDCompositionVisual2 *, __int64))p_m_dCompRootVisual->ptr_->AddVisual)(
                        p_m_dCompRootVisual->ptr_,
                        this->m_backgroundVisual.ptr_,
                        1LL);
            v5 = updated;
            if ( updated >= 0 )
            {
              updated = CStartSizingFrame::UpdateBackgroundSurface(this);
              v5 = updated;
              if ( updated >= 0 )
              {
                *(_QWORD *)&rc.left = 0LL;
                *(_QWORD *)&rc.right = 0LL;
                updated = CStartSizingFrame::UpdateBackgroundTransform(this, &rc);
                v5 = updated;
                if ( updated >= 0 )
                {
                  updated = p_m_dCompDevice->ptr_->Commit(p_m_dCompDevice->ptr_);
                  v5 = updated;
                  if ( updated >= 0 )
                  {
                    v5 = 0;
                    goto LABEL_31;
                  }
                  v11 = 574;
                }
                else
                {
                  v11 = 571;
                }
              }
              else
              {
                v11 = 569;
              }
            }
            else
            {
              v11 = 567;
            }
          }
          else
          {
            v11 = 564;
          }
        }
        else
        {
          v11 = 561;
        }
      }
      else
      {
        v11 = 558;
      }
    }
    else
    {
      v11 = 555;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v11,
      "shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
      updated);
LABEL_31:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDevice);
    goto LABEL_32;
  }
  v6 = 545;
LABEL_12:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v6,
    "shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
    Device3);
LABEL_32:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spD3D11Device);
  return v5;
}
