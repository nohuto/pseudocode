/*
 * XREFs of ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ @ 0x1803F754C
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1803F640C (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?AddGestureProvider@CRearrangeBehavior@@QEAAJPEAUIGestureProvider@@@Z @ 0x1803E7D18 (-AddGestureProvider@CRearrangeBehavior@@QEAAJPEAUIGestureProvider@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VWrlIDuiBehaviorImpl@@U?$InterfaceList@UIGestureClient@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803E8930 (-Release@-$RuntimeClass@U-$InterfaceList@VWrlIDuiBehaviorImpl@@U-$InterfaceList@UIG_ea_1803E8930.c)
 *     ??$Make@VCAppListTileRearrangeBehavior@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppListTileRearrangeBehavior@@@12@XZ @ 0x1803F5D78 (--$Make@VCAppListTileRearrangeBehavior@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCAppListTileRearr.c)
 *     ??$Make@VCMouseGestureProvider@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMouseGestureProvider@@@12@XZ @ 0x1803F5DD0 (--$Make@VCMouseGestureProvider@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCMouseGestureProvider@@@1.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VWrlIDuiBehaviorImpl@@U?$InterfaceList@UIDirectManipulationViewportEventHandler@@U?$InterfaceList@UIGestureProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803F7000 (-Release@-$RuntimeClass@U-$InterfaceList@VWrlIDuiBehaviorImpl@@U-$InterfaceList@UID_ea_1803F7000.c)
 *     ??0CCrossSlideGestureProvider@@QEAA@XZ @ 0x1803F78A8 (--0CCrossSlideGestureProvider@@QEAA@XZ.c)
 *     ?SetDistanceThresholds@CCrossSlideGestureProvider@@QEAAXHHHHW4SET_DISTANCE_THRESHOLDS_OPTIONS@@@Z @ 0x1803F8074 (-SetDistanceThresholds@CCrossSlideGestureProvider@@QEAAXHHHHW4SET_DISTANCE_THRESHOLDS_OPTIONS@@@.c)
 */

int __fastcall CAppListTileElement::_InitializeRearrange(CAppListTileElement *this)
{
  struct IGestureProvider *v2; // rdi
  CCrossSlideGestureProvider *v3; // rbx
  CCrossSlideGestureProvider *v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  int result; // eax
  CMouseGestureProvider **v9; // rax
  CMouseGestureProvider *v10; // rdx
  __int64 v11; // rcx
  CMouseGestureProvider *v12; // rcx
  __int64 v13; // rdx
  __int64 *v14; // rax
  void *v15; // r8
  volatile int *v16; // rdx
  __int64 v17; // rcx
  CMouseGestureProvider *v18; // rcx
  CRearrangeBehavior *v19; // rcx
  __int64 v20; // rax
  void *v21; // r8
  CMouseGestureProvider *v22; // [rsp+40h] [rbp+8h] BYREF
  char v23; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0LL;
  v3 = 0LL;
  v4 = (CCrossSlideGestureProvider *)operator new(0x198uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v3 = CCrossSlideGestureProvider::CCrossSlideGestureProvider(v4);
  v6 = *((_QWORD *)this + 49);
  *((_QWORD *)this + 49) = v3;
  if ( v6 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::InterfaceList<IDirectManipulationViewportEventHandler,Microsoft::WRL::Details::InterfaceList<IGestureProvider,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v6,
      v5);
  v7 = *((_QWORD *)this + 49);
  if ( !v7 )
    return -2147024882;
  *(_DWORD *)(v7 + 336) = 1;
  CCrossSlideGestureProvider::SetDistanceThresholds(*((_QWORD *)this + 49));
  *(_DWORD *)(*((_QWORD *)this + 49) + 332LL) = 3500;
  result = DirectUI::Element::AddBehavior(this, *((struct IDuiBehavior **)this + 49));
  if ( result < 0 )
    return result;
  v9 = Microsoft::WRL::Details::Make<CMouseGestureProvider>(&v22);
  v10 = 0LL;
  if ( &v23 != (char *)v9 )
  {
    v10 = *v9;
    *v9 = 0LL;
  }
  v11 = *((_QWORD *)this + 50);
  *((_QWORD *)this + 50) = v10;
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  v12 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(CMouseGestureProvider *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  v13 = *((_QWORD *)this + 50);
  if ( !v13 )
    return -2147024882;
  DirectUI::Element::AddBehavior(this, (struct IDuiBehavior *)(v13 + 8));
  v14 = Microsoft::WRL::Details::Make<CAppListTileRearrangeBehavior>((__int64 *)&v22);
  v16 = 0LL;
  if ( &v23 != (char *)v14 )
  {
    v16 = (volatile int *)*v14;
    *v14 = 0LL;
  }
  v17 = *((_QWORD *)this + 51);
  *((_QWORD *)this + 51) = v16;
  if ( v17 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::InterfaceList<IGestureClient,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v17,
      v16);
  v18 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::InterfaceList<IGestureClient,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v18,
      v16);
  }
  v19 = (CRearrangeBehavior *)*((_QWORD *)this + 51);
  if ( !v19 )
    return -2147024882;
  v20 = *((_QWORD *)this + 49);
  if ( v20 )
    v2 = (struct IGestureProvider *)(v20 + 24);
  CRearrangeBehavior::AddGestureProvider(v19, v2, v15);
  CRearrangeBehavior::AddGestureProvider(
    *((CRearrangeBehavior **)this + 51),
    *((struct IGestureProvider **)this + 50),
    v21);
  return DirectUI::Element::AddBehavior(this, *((struct IDuiBehavior **)this + 51));
}
