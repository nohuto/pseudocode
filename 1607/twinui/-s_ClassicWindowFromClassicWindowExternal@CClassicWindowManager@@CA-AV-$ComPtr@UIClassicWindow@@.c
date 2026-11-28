/*
 * XREFs of ?s_ClassicWindowFromClassicWindowExternal@CClassicWindowManager@@CA?AV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@PEAUIClassicWindowExternal@@@Z @ 0x1800ECEC4
 * Callers:
 *     ?GetRootSwitchableOwner@CClassicWindowManager@@UEAAJPEAUIClassicWindowExternal@@PEAPEAUHWND__@@@Z @ 0x1800ED870 (-GetRootSwitchableOwner@CClassicWindowManager@@UEAAJPEAUIClassicWindowExternal@@PEAPEAUHWND__@@@.c)
 *     ?EnumerateOwnershipTree@CClassicWindowManager@@UEAAJPEAUIClassicWindowExternal@@PEAKPEAPEAPEAUHWND__@@@Z @ 0x180297320 (-EnumerateOwnershipTree@CClassicWindowManager@@UEAAJPEAUIClassicWindowExternal@@PEAKPEAPEAPEAUHW.c)
 * Callees:
 *     ?GetClassicWindow@CClassicWindowExternal@@UEAAAEBV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@XZ @ 0x1800EAA90 (-GetClassicWindow@CClassicWindowExternal@@UEAAAEBV-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@XZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIClassicWindowExternal@@U?$InterfaceList@UIClassicWindowContainer@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ECE20 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIClassicWindowExternal@@U-$InterfaceList@UIClas.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall CClassicWindowManager::s_ClassicWindowFromClassicWindowExternal(
        __int64 *a1,
        __int64 (__fastcall ***a2)(__int64 a1, const GUID *a2, __int64 *a3))
{
  __int64 (__fastcall **v2)(__int64, const GUID *, __int64 *); // rax
  __int64 (__fastcall *v4)(__int64, const GUID *, __int64 *); // rax
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64); // rax
  __int64 *ClassicWindow; // rax
  __int64 v8; // rcx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  v10 = 0LL;
  v4 = *v2;
  if ( v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindowExternal,Microsoft::WRL::Details::InterfaceList<IClassicWindowContainer,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindowExternal,Microsoft::WRL::Details::InterfaceList<IClassicWindowContainer,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
      (__int64)a2,
      &GUID_f35c2c7c_f4ba_416d_9028_9bf3fab447bb,
      &v10);
  else
    v4((__int64)a2, &GUID_f35c2c7c_f4ba_416d_9028_9bf3fab447bb, &v10);
  v5 = v10;
  v6 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL);
  if ( v6 == CClassicWindowExternal::GetClassicWindow )
  {
    ClassicWindow = (__int64 *)CClassicWindowExternal::GetClassicWindow(v10);
  }
  else
  {
    ClassicWindow = (__int64 *)v6(v10);
    v5 = v10;
  }
  v8 = *ClassicWindow;
  *a1 = *ClassicWindow;
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    v5 = v10;
  }
  if ( v5 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return a1;
}
