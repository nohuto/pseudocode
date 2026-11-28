/*
 * XREFs of ?RuntimeClassInitialize@ModalWindowExperienceOptions@@QEAAJXZ @ 0x18030E200
 * Callers:
 *     ??$MakeAndInitialize@VModalWindowExperienceOptions@@UIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x18030DAD0 (--$MakeAndInitialize@VModalWindowExperienceOptions@@UIInspectable@@@Details@WRL@Microsoft@@YAJPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180034BAC (--$As@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@-$ComPtr@UIProp.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180046D44 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z @ 0x1801A67E0 (--$-0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z.c)
 */

__int64 __fastcall ModalWindowExperienceOptions::RuntimeClassInitialize(ModalWindowExperienceOptions *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> *p_m_modalWindowOptions; // rsi
  HSTRING__ **v3; // rax
  HRESULT v4; // ebx
  unsigned int v5; // edx
  Windows::Internal::StringReference v7; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  p_m_modalWindowOptions = &this->m_modalWindowOptions;
  Windows::Internal::StringReference::StringReference(
    &v7,
    (const wchar_t (*)[43])RuntimeClass_Windows_Foundation_Collections_PropertySet);
  v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         *v3,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> >)p_m_modalWindowOptions);
  if ( v4 < 0 )
  {
    v5 = 134;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v5,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalexperienceoptions.cpp",
      v4);
    return (unsigned int)v4;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_observableMap);
  v4 = p_m_modalWindowOptions->ptr_->QueryInterface(
         p_m_modalWindowOptions->ptr_,
         &GUID_236aac9d_fb12_5c4d_a41c_9e445fb4d7ec,
         (void **)&this->m_observableMap.ptr_);
  if ( v4 < 0 )
  {
    v5 = 136;
    goto LABEL_3;
  }
  v4 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
         p_m_modalWindowOptions,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> > >)&this->m_map);
  if ( v4 < 0 )
  {
    v5 = 137;
    goto LABEL_3;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_iterable);
  v4 = p_m_modalWindowOptions->ptr_->QueryInterface(
         p_m_modalWindowOptions->ptr_,
         &GUID_fe2f3d47_5d47_5499_8374_430c7cda0204,
         (void **)&this->m_iterable.ptr_);
  if ( v4 < 0 )
  {
    v5 = 138;
    goto LABEL_3;
  }
  return 0LL;
}
