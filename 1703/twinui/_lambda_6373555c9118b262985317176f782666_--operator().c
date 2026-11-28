/*
 * XREFs of _lambda_6373555c9118b262985317176f782666_::operator() @ 0x18008348C
 * Callers:
 *     wil::ResultFromException__lambda_6373555c9118b262985317176f782666___ @ 0x1800821E0 (wil--ResultFromException__lambda_6373555c9118b262985317176f782666___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     wil::ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___ @ 0x180011D7C (wil--ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?EnsurePosition@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationFrame@@@Z @ 0x180081E04 (-EnsurePosition@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationFrame@@@Z.c)
 *     ??A?$map@KV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@5@@std@@QEAAAEAV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@AEBK@Z @ 0x180082200 (--A-$map@KV-$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U-$less@K@std@@V-$allocator@U-$pair@$$CB.c)
 *     ?GetIdentity@CImmersiveMonitor@@EEAAJPEAK@Z @ 0x180084CA0 (-GetIdentity@CImmersiveMonitor@@EEAAJPEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_6373555c9118b262985317176f782666_::operator()(__int64 a1)
{
  CImmersiveMonitor *v2; // rcx
  HRESULT (__fastcall *GetUnmarshalClass)(IMarshal *, const _GUID *, void *, unsigned int, void *, unsigned int, _GUID *); // rax
  HRESULT v4; // eax
  __int64 v5; // rbx
  __int64 result; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rbx
  HRESULT v10; // eax
  WindowSizeConverter *v11; // rcx
  HRESULT v12; // eax
  void *v13; // rcx
  IAppLayoutItem **v14; // rbx
  IApplicationFrame *ptr; // rdi
  SttExperienceManager::put_DesiredPosition::__l2::<lambda_336d2229fc27e1256820ac0c9c9ae072> exitFunctor; // [rsp+28h] [rbp-28h] BYREF
  wil::details::ScopeExitFn<<lambda_b4a5b22666dc17bcefdfedd0010e4fa5> > cleanup; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  unsigned int identity; // [rsp+70h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IApplicationFrame> frame; // [rsp+78h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v21; // [rsp+80h] [rbp+30h] BYREF

  v2 = **(CImmersiveMonitor ***)a1;
  GetUnmarshalClass = v2->GetUnmarshalClass;
  if ( (char *)GetUnmarshalClass == (char *)CImmersiveMonitor::GetIdentity )
    v4 = CImmersiveMonitor::GetIdentity(v2, &identity);
  else
    v4 = ((__int64 (__fastcall *)(CImmersiveMonitor *, unsigned int *))GetUnmarshalClass)(v2, &identity);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x1EAu,
      "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      v4);
    __debugbreak();
  }
  v5 = *(_QWORD *)(a1 + 8);
  result = *(_QWORD *)(v5 + 112);
  v7 = *(_QWORD *)(result + 8);
  v8 = result;
  while ( !*(_BYTE *)(v7 + 25) )
  {
    if ( *(_DWORD *)(v7 + 32) < identity )
    {
      v7 = *(_QWORD *)(v7 + 16);
    }
    else
    {
      v8 = v7;
      v7 = *(_QWORD *)v7;
    }
  }
  if ( v8 == result || identity < *(_DWORD *)(v8 + 32) )
    v8 = *(_QWORD *)(v5 + 112);
  if ( v8 == result )
  {
    frame.ptr_ = 0LL;
    v9 = *(_QWORD *)(v5 + 104);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frame);
    v10 = (*(__int64 (__fastcall **)(__int64, Microsoft::WRL::ComPtr<IApplicationFrame> *))(*(_QWORD *)v9 + 24LL))(
            v9,
            &frame);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x1EAu,
        "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
        v10);
    }
    else
    {
      exitFunctor.__this = *(SttExperienceManager *const *)(a1 + 8);
      exitFunctor.initialPosition = (Windows::Gaming::UI::GameChatOverlayPosition *)&frame;
      wil::ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___(
        (wil::details::ScopeExitFn<<lambda_336d2229fc27e1256820ac0c9c9ae072> > *)&cleanup,
        &exitFunctor);
      v12 = WindowSizeConverter::EnsurePosition(v11, **(CImmersiveMonitor ***)a1, frame.ptr_);
      v13 = retaddr;
      if ( v12 >= 0 )
      {
        v14 = (IAppLayoutItem **)std::map<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>>::operator[](
                                   (std::map<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>> *)(*(_QWORD *)(a1 + 8) + 112LL),
                                   &identity);
        ptr = frame.ptr_;
        if ( *v14 != (IAppLayoutItem *)frame.ptr_ )
        {
          v21.ptr_ = (IAppLayoutItem *)frame.ptr_;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v21);
          v21.ptr_ = *v14;
          *v14 = (IAppLayoutItem *)ptr;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v21);
        }
        return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frame);
      }
    }
    wil::details::in1diag3::_Throw_Hr(v13, 0x1EAu, "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp", v12);
    __debugbreak();
  }
  return result;
}
