/*
 * XREFs of ?_GetPropertySetForView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAPEAUIPropertySet@Collections@Foundation@6@@Z @ 0x1800540DC
 * Callers:
 *     ?_InitializePropertySet@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180053F54 (-_InitializePropertySet@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@She.c)
 *     ?ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z @ 0x180054B30 (-ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CShellExperienceDispatcher::_GetPropertySetForView(
        CShellExperienceDispatcher *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view,
        Windows::Foundation::Collections::IPropertySet **result)
{
  __int64 v4; // rbx
  HRESULT v5; // ebx
  signed int v6; // eax
  __int64 v7; // rax
  HRESULT v8; // eax
  Windows::Foundation::Collections::IPropertySet *v9; // rax
  Windows::Foundation::Collections::Detail::IPropertySetSerializer *v10; // rcx
  Windows::Foundation::Collections::IPropertySet *v11; // rcx
  Windows::Storage::Streams::IBuffer *v12; // rcx
  ITaskService *ptr; // rcx
  unsigned int v15; // edx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> propertySet; // [rsp+20h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v17; // [rsp+28h] [rbp-58h] BYREF
  int v18; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Detail::IPropertySetSerializer> serializer; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer> buffer; // [rsp+40h] [rbp-40h] BYREF
  __int64 v21; // [rsp+48h] [rbp-38h]
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  HSTRING string; // [rsp+68h] [rbp-18h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]

  v21 = -2LL;
  *result = 0LL;
  v18 = 0;
  v17.ptr_ = 0LL;
  if ( view->QueryInterface(view, &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e, (void **)&v17) < 0
    || ((int (__fastcall *)(ITaskService *, int *))v17.ptr_->Invoke)(v17.ptr_, &v18) < 0 )
  {
    ptr = v17.ptr_;
    if ( v17.ptr_ )
    {
      v17.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    v4 = 0LL;
  }
  else
  {
    v4 = v18;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  }
  buffer.ptr_ = 0LL;
  v5 = CoreQueryWindowService(
         v4,
         &GUID_c56c5799_4bb3_7fae_7fad_4db2f6a53eff,
         &GUID_905a0fe0_bc53_11df_8c49_001e4fc686da,
         &buffer);
  if ( v5 >= 0 )
  {
    propertySet.ptr_ = 0LL;
    string = 0LL;
    v6 = WindowsCreateStringReference(
           RuntimeClass_Windows_Foundation_Collections_ValueSet,
           0x27u,
           &hstringHeader,
           &string);
    if ( v6 < 0 )
    {
      RaiseException(v6, 1u, 0, 0LL);
      JUMPOUT(0x180160CBELL);
    }
    propertySet.ptr_ = 0LL;
    v5 = RoActivateInstance(string, &v17);
    if ( v5 < 0 )
      goto LABEL_30;
    v7 = *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1
       - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
    if ( *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
      v7 = *(_QWORD *)GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data4
         - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
    if ( v7 )
    {
      v5 = v17.ptr_->QueryInterface(v17.ptr_, &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c, (void **)&propertySet);
      v17.ptr_->Release(v17.ptr_);
    }
    else
    {
      propertySet.ptr_ = (Windows::Foundation::Collections::IPropertySet *)v17.ptr_;
    }
    if ( v5 < 0 )
    {
LABEL_30:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x44Bu,
        "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
        v5);
LABEL_17:
      v11 = propertySet.ptr_;
      if ( propertySet.ptr_ )
      {
        propertySet.ptr_ = 0LL;
        v11->Release(v11);
      }
      goto LABEL_19;
    }
    serializer.ptr_ = 0LL;
    v8 = RoCreatePropertySetSerializer(&serializer);
    v5 = v8;
    if ( v8 < 0 )
    {
      v15 = 1103;
    }
    else
    {
      v8 = serializer.ptr_->Deserialize(serializer.ptr_, propertySet.ptr_, buffer.ptr_);
      v5 = v8;
      if ( v8 >= 0 )
      {
        v9 = propertySet.ptr_;
        propertySet.ptr_ = 0LL;
        *result = v9;
        v5 = 0;
        goto LABEL_15;
      }
      v15 = 1104;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v15,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      v8);
LABEL_15:
    v10 = serializer.ptr_;
    if ( serializer.ptr_ )
    {
      serializer.ptr_ = 0LL;
      v10->Release(v10);
    }
    goto LABEL_17;
  }
LABEL_19:
  v12 = buffer.ptr_;
  if ( buffer.ptr_ )
  {
    buffer.ptr_ = 0LL;
    v12->Release(v12);
  }
  return (unsigned int)v5;
}
