/*
 * XREFs of ?ConfigureCrashText@AppCrashUI@@AEAAJXZ @ 0x180367480
 * Callers:
 *     ?CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z @ 0x18036781C (-CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@Dire.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIPickerInternal@@@?$ComPtr@UIFilePickerInternal@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPickerInternal@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803673D4 (--$As@UIPickerInternal@@@-$ComPtr@UIFilePickerInternal@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ?GetClassNameForPickerType@AppCrashUI@@AEAAJW4PICKER_TYPE@@PEAPEBG@Z @ 0x180367AD8 (-GetClassNameForPickerType@AppCrashUI@@AEAAJW4PICKER_TYPE@@PEAPEBG@Z.c)
 *     ?SetClassAndForegroundColor@AppCrashUI@@AEAAJPEAVElement@DirectUI@@PEBGK@Z @ 0x180367C70 (-SetClassAndForegroundColor@AppCrashUI@@AEAAJPEAVElement@DirectUI@@PEBGK@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AppCrashUI::ConfigureCrashText(AppCrashUI *this)
{
  int Service; // eax
  unsigned int v3; // ebx
  HRESULT v4; // eax
  unsigned int v5; // edx
  HRESULT ClassNameForPickerType; // eax
  unsigned int v7; // edx
  AppCrashUI *v8; // rcx
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rbx
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  AppCrashUI *v13; // rcx
  DirectUI::Element *v14; // rdi
  unsigned int v15; // edx
  unsigned int v16; // esi
  AppCrashUI *v17; // rcx
  Microsoft::WRL::ComPtr<IFilePickerInternal> filePickerController; // [rsp+20h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IPickerInternal> pickerInternal; // [rsp+28h] [rbp-30h] BYREF
  const wchar_t *className[2]; // [rsp+30h] [rbp-28h] BYREF
  DirectUI::AutoDefer ad; // [rsp+40h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+20h]
  PICKER_TYPE pickerType; // [rsp+80h] [rbp+28h] BYREF
  unsigned int backgroundColor; // [rsp+88h] [rbp+30h] BYREF
  unsigned int foregroundColor; // [rsp+90h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IApplicationHost> appHost; // [rsp+98h] [rbp+40h] BYREF

  className[1] = (const wchar_t *)-2LL;
  ad._pElement = this;
  ad._dwCookie = 0;
  DirectUI::Element::StartDefer(this, &ad._dwCookie);
  filePickerController.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&filePickerController);
  Service = IUnknown_QueryService(
              this->m_appFrame.ptr_,
              &IID_IFilePickerInternal,
              &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
              (void **)&filePickerController.ptr_);
  v3 = Service;
  if ( Service < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x54u,
      "shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
      Service);
    goto LABEL_31;
  }
  appHost.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appHost);
  v4 = filePickerController.ptr_->QueryInterface(
         filePickerController.ptr_,
         &GUID_c34c8544_811b_440d_b273_263c5d1cb130,
         (void **)&appHost);
  v3 = v4;
  if ( v4 >= 0 )
  {
    v4 = appHost.ptr_->GetForegroundColor(appHost.ptr_, &foregroundColor);
    v3 = v4;
    if ( v4 < 0 )
    {
      v5 = 90;
      goto LABEL_9;
    }
    v4 = appHost.ptr_->GetBackgroundColor(appHost.ptr_, &backgroundColor);
    v3 = v4;
    if ( v4 < 0 )
    {
      v5 = 92;
      goto LABEL_9;
    }
    pickerInternal.ptr_ = 0LL;
    ClassNameForPickerType = Microsoft::WRL::ComPtr<IFilePickerInternal>::As<IPickerInternal>(
                               &filePickerController,
                               (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IPickerInternal> >)&pickerInternal);
    v3 = ClassNameForPickerType;
    if ( ClassNameForPickerType >= 0 )
    {
      ClassNameForPickerType = pickerInternal.ptr_->get_PickerType(pickerInternal.ptr_, &pickerType);
      v3 = ClassNameForPickerType;
      if ( ClassNameForPickerType >= 0 )
      {
        ClassNameForPickerType = AppCrashUI::GetClassNameForPickerType(v8, pickerType, className);
        v3 = ClassNameForPickerType;
        if ( ClassNameForPickerType >= 0 )
        {
          ClassNameForPickerType = DirectUI::Element::SetBackgroundColor(this, backgroundColor);
          v3 = ClassNameForPickerType;
          if ( ClassNameForPickerType >= 0 )
          {
            v9 = StrToID(L"CrashTextPrimary");
            Descendent = DirectUI::Element::FindDescendent(this, v9);
            v11 = StrToID(L"CrashTextSecondary");
            v12 = DirectUI::Element::FindDescendent(this, v11);
            v14 = v12;
            if ( Descendent )
            {
              if ( v12 )
              {
                v16 = ((int)((double)HIBYTE(foregroundColor) * 0.6) << 24) | foregroundColor & 0xFFFFFF;
                ClassNameForPickerType = AppCrashUI::SetClassAndForegroundColor(
                                           v13,
                                           Descendent,
                                           className[0],
                                           foregroundColor);
                v3 = ClassNameForPickerType;
                if ( ClassNameForPickerType >= 0 )
                {
                  ClassNameForPickerType = AppCrashUI::SetClassAndForegroundColor(v17, v14, className[0], v16);
                  v3 = ClassNameForPickerType;
                  if ( ClassNameForPickerType >= 0 )
                  {
                    v3 = 0;
                    goto LABEL_29;
                  }
                  v7 = 117;
                }
                else
                {
                  v7 = 116;
                }
                goto LABEL_27;
              }
              v15 = 109;
            }
            else
            {
              v15 = 108;
            }
            v3 = -2147418113;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v15,
              "shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
              -2147418113);
LABEL_29:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pickerInternal);
            goto LABEL_30;
          }
          v7 = 103;
        }
        else
        {
          v7 = 100;
        }
      }
      else
      {
        v7 = 98;
      }
    }
    else
    {
      v7 = 96;
    }
LABEL_27:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v7,
      "shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
      ClassNameForPickerType);
    goto LABEL_29;
  }
  v5 = 88;
LABEL_9:
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v5, "shell\\twinui\\picker\\apptoapp\\appcrashui.cpp", v4);
LABEL_30:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appHost);
LABEL_31:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&filePickerController);
  if ( ad._dwCookie )
  {
    DirectUI::Element::EndDefer(ad._pElement, ad._dwCookie);
    ad._dwCookie = 0;
  }
  return v3;
}
