/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UISnapServiceProviderInternal@@U?$InterfaceList@UISnapServiceProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180077A10
 * Callers:
 *     ?SnapServiceProvider_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180077858 (-SnapServiceProvider_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?PublishServices@CImmersiveShellComponent@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x180079BA0 (-PublishServices@CImmersiveShellComponent@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UISnapServiceProviderInternal@@U?$InterfaceList@UISnapServiceProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180137BB0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UISnapServiceProviderInternal@@U-$I_ea_180137BB0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISnapServiceProviderInternal,Microsoft::WRL::Details::InterfaceList<ISnapServiceProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISnapServiceProviderInternal,Microsoft::WRL::Details::InterfaceList<ISnapServiceProvider,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *this,
        const _GUID *riid,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISnapServiceProviderInternal,Microsoft::WRL::Details::InterfaceList<ISnapServiceProvider,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **ppvObject)
{
  unsigned int v3; // ebx
  const _GUID *v4; // rcx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISnapServiceProviderInternal,Microsoft::WRL::Details::InterfaceList<ISnapServiceProvider,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **v5; // r8
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISnapServiceProviderInternal,Microsoft::WRL::Details::InterfaceList<ISnapServiceProvider,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v6; // r10
  __int64 v7; // r10

  v3 = 0;
  *ppvObject = 0LL;
  if ( *(_QWORD *)&riid->Data1 == __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    *ppvObject = this;
    goto LABEL_8;
  }
  if ( InlineIsEqualGUID(riid, &GUID_f5bca281_598d_4411_a252_74a25d86fc95) )
  {
    *v5 = v6;
    goto LABEL_7;
  }
  if ( InlineIsEqualGUID(v4, &GUID_fff59320_db70_4865_8fed_8b502d692f12) )
  {
    *v5 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISnapServiceProviderInternal,Microsoft::WRL::Details::InterfaceList<ISnapServiceProvider,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)(v7 + 8);
LABEL_7:
    this = *v5;
LABEL_8:
    this->AddRef(this);
    return v3;
  }
  return (unsigned int)-2147467262;
}
