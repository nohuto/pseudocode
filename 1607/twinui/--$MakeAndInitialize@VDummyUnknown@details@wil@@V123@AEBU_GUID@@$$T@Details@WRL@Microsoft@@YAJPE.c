/*
 * XREFs of ??$MakeAndInitialize@VDummyUnknown@details@wil@@V123@AEBU_GUID@@$$T@Details@WRL@Microsoft@@YAJPEAPEAVDummyUnknown@details@wil@@AEBU_GUID@@$$QEA$$T@Z @ 0x1805785E8
 * Callers:
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z @ 0x180578EB4 (-SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VPositionAdjustmentHistory@@@WRL@Microsoft@@IEAAKXZ @ 0x180068394 (-InternalRelease@-$ComPtr@VPositionAdjustmentHistory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIMessageProxyReconnectAdapter@@U?$InterfaceList@UIMessageProxyListener@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18042580C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIMessageProxyReconnectAdapter@@U-$InterfaceList.c)
 *     ??0DummyUnknown@details@wil@@QEAA@XZ @ 0x180578720 (--0DummyUnknown@details@wil@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<wil::details::DummyUnknown,wil::details::DummyUnknown,_GUID const &,std::nullptr_t>(
        _QWORD *a1,
        __int128 *a2,
        __int64 *a3)
{
  unsigned int v3; // ebx
  void *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  __int128 v10; // xmm0
  volatile int *v11; // rdx
  __int64 v12; // r10
  void *v14; // [rsp+40h] [rbp+8h] BYREF
  __int64 v15; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0;
  *a1 = 0LL;
  v15 = 0LL;
  v7 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v7;
  if ( v7 )
  {
    v8 = wil::details::DummyUnknown::DummyUnknown((wil::details::DummyUnknown *)v7);
    v9 = *a3;
    v10 = *a2;
    v15 = v8;
    *(_QWORD *)(v8 + 40) = v9;
    v14 = 0LL;
    *(_OWORD *)(v8 + 24) = v10;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IMessageProxyReconnectAdapter,Microsoft::WRL::Details::InterfaceList<IMessageProxyListener,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
      v8,
      v11);
    *a1 = v12;
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v14);
  Microsoft::WRL::ComPtr<PositionAdjustmentHistory>::InternalRelease(&v15);
  return v3;
}
