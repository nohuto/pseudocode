/*
 * XREFs of ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x180192F2C
 * Callers:
 *     _lambda_423ce51c70ee3b0311b3e8766d86922b_::operator() @ 0x18051BB08 (_lambda_423ce51c70ee3b0311b3e8766d86922b_--operator().c)
 * Callees:
 *     ??0?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@AEBV01@@Z @ 0x1800292F8 (--0-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6A.c)
 *     ??$WrapWithTask@V_lambda_55e4a70eac7ec79067a576c381433d79_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_55e4a70eac7ec79067a576c381433d79_@@@Z @ 0x18002A190 (--$WrapWithTask@V_lambda_55e4a70eac7ec79067a576c381433d79_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     _lambda_55e4a70eac7ec79067a576c381433d79_::__lambda_55e4a70eac7ec79067a576c381433d79_ @ 0x18002A518 (_lambda_55e4a70eac7ec79067a576c381433d79_--__lambda_55e4a70eac7ec79067a576c381433d79_.c)
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z @ 0x18002C018 (--$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18002D37C (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ??$ResultFromException@V_lambda_36d5b32da725862d742a37898a4a9aad_@@@wil@@YAJ$$QEAV_lambda_36d5b32da725862d742a37898a4a9aad_@@@Z @ 0x180044D8C (--$ResultFromException@V_lambda_36d5b32da725862d742a37898a4a9aad_@@@wil@@YAJ$$QEAV_lambda_36d5b3.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x180165F8C (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsHighContrast@@YAHXZ @ 0x180193110 (-IsHighContrast@@YAHXZ.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x1801A5570 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSplashScreenUIController::Init(struct IUnknown *this, char a2)
{
  int Element; // ebx
  DirectUI::DUIXmlParser *ParserForThread; // rax
  CAgileObjectContainer *v6; // rsi
  unsigned int v7; // ebx
  __int64 *v8; // rax
  DWORD v9; // eax
  IUnknown_vtbl *v10; // r14
  __int64 v12[2]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v13[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v14; // [rsp+50h] [rbp-30h] BYREF
  std::_Ref_count_base *v15; // [rsp+58h] [rbp-28h]
  _QWORD v16[2]; // [rsp+60h] [rbp-20h] BYREF
  char v17; // [rsp+70h] [rbp-10h]
  CAgileObjectContainer *v18; // [rsp+78h] [rbp-8h]
  DWORD v19; // [rsp+B0h] [rbp+30h] BYREF
  CAgileObjectContainer *v20; // [rsp+C0h] [rbp+40h] BYREF
  char *v21; // [rsp+C8h] [rbp+48h] BYREF

  v12[1] = -2LL;
  if ( LODWORD(this[5].__vftable) == -2147024875 )
    LODWORD(this[5].__vftable) = CDUIResourceManager::InitThread(
                                   (__int64)&g_resmgrSplashScreenDUI,
                                   HIDWORD(this[5].__vftable));
  Element = (int)this[5].__vftable;
  if ( Element >= 0 )
  {
    ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_resmgrSplashScreenDUI);
    Element = DirectUI::DUIXmlParser::CreateElement(
                ParserForThread,
                L"idImmersiveSplashLayout",
                0LL,
                0LL,
                0LL,
                (struct DirectUI::Element **)&this[8]);
    if ( Element >= 0 )
    {
      v20 = 0LL;
      Element = CAgileObjectContainer::CreateInstance<ISplashScreenUI>(this, &v20);
      if ( Element < 0 )
      {
        v6 = v20;
        goto LABEL_22;
      }
      wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>(
        &v14,
        (__int64 *)&this[14]);
      wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>(
        v16,
        &v14);
      v17 = a2;
      v6 = v20;
      v18 = v20;
      if ( v20 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v20);
        v6 = v20;
      }
      v7 = (unsigned int)this[22].__vftable;
      v8 = Windows::Internal::ComTaskPool::WrapWithTask<_lambda_55e4a70eac7ec79067a576c381433d79_>(&v21);
      Element = Windows::Internal::ComTaskPool::RunTask(3u, 2u, v7, 0, *v8, 0LL);
      Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v21);
      lambda_55e4a70eac7ec79067a576c381433d79_::__lambda_55e4a70eac7ec79067a576c381433d79_((__int64)v16);
      if ( (unsigned int)IsHighContrast() )
      {
        v9 = GetSysColor(5) | 0xFF000000;
        v19 = v9;
      }
      else
      {
        v13[0] = &v19;
        v13[1] = this;
        if ( (int)wil::ResultFromException<_lambda_36d5b32da725862d742a37898a4a9aad_>((__int64)v13) < 0 )
          goto LABEL_12;
        v9 = v19;
      }
      Element = DirectUI::Element::SetBackgroundColor((DirectUI::Element *)this[8].__vftable, v9);
LABEL_12:
      if ( v15 )
        std::_Ref_count_base::_Decref(v15);
      if ( Element >= 0 )
      {
        v10 = this[8].__vftable;
        if ( (struct IUnknown *)v10[8].QueryInterface != this )
        {
          ((void (__fastcall *)(struct IUnknown *))this->AddRef)(this);
          v12[0] = (__int64)v10[8].QueryInterface;
          v10[8].QueryInterface = (HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **))this;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v12);
        }
        goto LABEL_17;
      }
LABEL_22:
      DirectUI::Element::Destroy((DirectUI::Element *)this[8].__vftable, 1);
      this[8].__vftable = 0LL;
LABEL_17:
      if ( v6 )
      {
        v20 = 0LL;
        CAgileObjectContainer::Release(v6);
      }
    }
  }
  return (unsigned int)Element;
}
