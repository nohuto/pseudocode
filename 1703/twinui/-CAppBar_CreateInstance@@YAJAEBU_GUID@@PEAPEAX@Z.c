/*
 * XREFs of ?CAppBar_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180251420
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIEnterpriseChromeManager@@U?$InterfaceList@UIEnterpriseChromeManagerInternal@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIImmersiveApplicationNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180057B10 (-Release@-$RuntimeClass@U-$InterfaceList@UIEnterpriseChromeManager@@U-$InterfaceList@UIEnterpris.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIEdgeUiTouchInvocation@@U?$InterfaceList@UIEdgeUiDiscreteInvocation@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIEdgeUiTouchInvocation@@U?$InterfaceList@UIEdgeUiDiscreteInvocation@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18025123C (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIEdgeUiTouchInv.c)
 *     ??0AppBarInvoker@@QEAA@XZ @ 0x1802512E0 (--0AppBarInvoker@@QEAA@XZ.c)
 */

__int64 __fastcall CAppBar_CreateInstance(const _GUID *riid, void **ppv)
{
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<INowPlayingSessionInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v4; // rbx
  AppBarInvoker *v5; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiDiscreteInvocation,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v6; // rax
  int v7; // eax
  unsigned int v8; // edi
  HRESULT v9; // r9d
  unsigned int v10; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *ppv = 0LL;
  v4 = 0LL;
  v5 = (AppBarInvoker *)operator new(0x50uLL, &std::nothrow);
  if ( v5
    && (AppBarInvoker::AppBarInvoker(v5),
        (v4 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<INowPlayingSessionInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v6) != 0LL) )
  {
    v7 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiDiscreteInvocation,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
           v6,
           riid,
           ppv);
    v8 = v7;
    if ( v7 >= 0 )
      goto LABEL_7;
    v9 = v7;
    v10 = 371;
  }
  else
  {
    v8 = -2147024882;
    v10 = 370;
    v9 = -2147024882;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v10, "shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp", v9);
LABEL_7:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
  return v8;
}
