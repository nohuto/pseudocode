/*
 * XREFs of ?TabletModeViewManagerProxy_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1801A46D8
 * Callers:
 *     ?_InitChildServices@CMultitaskingViewServiceProvider@@AEAAJXZ @ 0x18014E700 (-_InitChildServices@CMultitaskingViewServiceProvider@@AEAAJXZ.c)
 * Callees:
 *     ??$MakeAndInitialize@VTabletModeViewManagerProxy@@V1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VTabletModeViewManagerProxy@@@WRL@Microsoft@@@012@@Z @ 0x18006ACAC (--$MakeAndInitialize@VTabletModeViewManagerProxy@@V1@@Details@WRL@Microsoft@@YAJV-$ComPtrRef@V-$.c)
 *     ?InternalRelease@?$ComPtr@VTabletModeViewManagerProxy@@@WRL@Microsoft@@IEAAKXZ @ 0x18006B548 (-InternalRelease@-$ComPtr@VTabletModeViewManagerProxy@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITabletModeViewManagerProxy@@U?$InterfaceList@UITabletModeViewManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006BBE0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITabletModeViewManagerProxy@@U-$InterfaceList@U.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeViewManagerProxy_CreateInstance(const struct _GUID *a1, void **a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 (__fastcall *v5)(__int64, const GUID *, void **); // rax
  int Interface; // eax
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 (__fastcall ***v11)(__int64, const GUID *, void **); // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v11 = 0LL;
  v3 = Microsoft::WRL::Details::MakeAndInitialize<TabletModeViewManagerProxy,TabletModeViewManagerProxy>((TabletModeViewManagerProxy **)&v11);
  v4 = v3;
  if ( v3 < 0 )
  {
    v8 = (unsigned int)v3;
    v9 = 108LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\tabletmodeviewmanagerproxy.cpp",
      (const char *)v8);
    goto LABEL_5;
  }
  v5 = **v11;
  if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModeViewManagerProxy,Microsoft::WRL::Details::InterfaceList<ITabletModeViewManager,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModeViewManagerProxy,Microsoft::WRL::Details::InterfaceList<ITabletModeViewManager,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  (__int64)v11,
                  &GUID_369d4b62_03d7_4a19_aa1b_7f542f36e74b,
                  a2);
  else
    Interface = v5((__int64)v11, &GUID_369d4b62_03d7_4a19_aa1b_7f542f36e74b, a2);
  v4 = Interface;
  if ( Interface < 0 )
  {
    v8 = (unsigned int)Interface;
    v9 = 109LL;
    goto LABEL_9;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<TabletModeViewManagerProxy>::InternalRelease((__int64 *)&v11);
  return v4;
}
