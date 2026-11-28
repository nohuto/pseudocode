/*
 * XREFs of _lambda_3226622d257cbb2660aa53c30731ce78_::operator() @ 0x1800822B0
 * Callers:
 *     wil::ResultFromException__lambda_3226622d257cbb2660aa53c30731ce78___ @ 0x180081930 (wil--ResultFromException__lambda_3226622d257cbb2660aa53c30731ce78___.c)
 * Callees:
 *     ?EnsureEntry@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180081ED0 (-EnsureEntry@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ??A?$map@KV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@5@@std@@QEAAAEAV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@AEBK@Z @ 0x180082200 (--A-$map@KV-$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U-$less@K@std@@V-$allocator@U-$pair@$$CB.c)
 *     ?GetIdentity@CImmersiveMonitor@@EEAAJPEAK@Z @ 0x180084CA0 (-GetIdentity@CImmersiveMonitor@@EEAAJPEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

IApplicationFrame *__fastcall lambda_3226622d257cbb2660aa53c30731ce78_::operator()(
        std::map<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>> **a1)
{
  HRESULT v2; // eax
  CImmersiveMonitor *Myhead; // rcx
  HRESULT (__fastcall *GetUnmarshalClass)(IMarshal *, const _GUID *, void *, unsigned int, void *, unsigned int, _GUID *); // rax
  HRESULT v5; // eax
  _QWORD *p_Left; // rdi
  Microsoft::WRL::ComPtr<IApplicationFrame> *v7; // rbx
  IApplicationFrame *result; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int identity; // [rsp+30h] [rbp+8h] BYREF

  v2 = WindowSizeConverter::EnsureEntry((WindowSizeConverter *)*a1, (IImmersiveMonitor *)a1[1]->_Myhead);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x234u,
      "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      v2);
    __debugbreak();
  }
  Myhead = (CImmersiveMonitor *)a1[1]->_Myhead;
  GetUnmarshalClass = Myhead->GetUnmarshalClass;
  if ( (char *)GetUnmarshalClass == (char *)CImmersiveMonitor::GetIdentity )
    v5 = CImmersiveMonitor::GetIdentity(Myhead, &identity);
  else
    v5 = ((__int64 (__fastcall *)(CImmersiveMonitor *, unsigned int *))GetUnmarshalClass)(Myhead, &identity);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x234u,
      "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      v5);
    __debugbreak();
  }
  p_Left = &a1[2]->_Myhead->_Left;
  v7 = std::map<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>>::operator[](*a1 + 7, &identity);
  if ( v7->ptr_ )
    v7->ptr_->AddRef(v7->ptr_);
  result = v7->ptr_;
  *p_Left = v7->ptr_;
  return result;
}
