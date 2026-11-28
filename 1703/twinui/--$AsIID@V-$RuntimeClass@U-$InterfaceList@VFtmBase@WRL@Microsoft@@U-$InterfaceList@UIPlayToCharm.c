/*
 * XREFs of ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIPlayToCharmSession@@U?$InterfaceList@UINowPlayingSessionManagerEventHandler@@U?$InterfaceList@UIPlayToDeviceConnectionPrivEventHandler@@U?$InterfaceList@UIDeviceElementSourceSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIPlayToCharmSession@@U?$InterfaceList@UINowPlayingSessionManagerEventHandler@@U?$InterfaceList@UIPlayToDeviceConnectionPrivEventHandler@@U?$InterfaceList@UIDeviceElementSourceSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1803FB450
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIPlayToCharmSession@@U?$InterfaceList@UINowPlayingSessionManagerEventHandler@@U?$InterfaceList@UIPlayToDeviceConnectionPrivEventHandler@@U?$InterfaceList@UIDeviceElementSourceSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803FE490 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$Interfac_ea_1803FE490.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057230 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UINowPlayingSessionManagerEventHandler@@U?$InterfaceList@UIPlayToDeviceConnectionPrivEventHandler@@U?$InterfaceList@UIDeviceElementSourceSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803FC7FC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UINowPlay.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IPlayToCharmSession,Microsoft::WRL::Details::InterfaceList<INowPlayingSessionManagerEventHandler,Microsoft::WRL::Details::InterfaceList<IPlayToDeviceConnectionPrivEventHandler,Microsoft::WRL::Details::InterfaceList<IDeviceElementSourceSink,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IPlayToCharmSession,Microsoft::WRL::Details::InterfaceList<INowPlayingSessionManagerEventHandler,Microsoft::WRL::Details::InterfaceList<IPlayToDeviceConnectionPrivEventHandler,Microsoft::WRL::Details::InterfaceList<IDeviceElementSourceSink,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *implements,
        const _GUID *riid,
        void **ppvObject)
{
  Microsoft::WRL::FtmBase **v4; // r8
  Microsoft::WRL::FtmBase *v5; // r11
  int CanCastTo; // ebx
  void **v7; // r8
  bool *v8; // r9
  __int64 v9; // r11

  *ppvObject = 0LL;
  if ( !InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(v5, riid, v4);
    if ( CanCastTo < 0 )
    {
      if ( InlineIsEqualGUID(riid, &GUID_ec84fdde_4f88_426f_822b_845a414b6ba7) )
      {
        *v7 = (void *)v9;
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<INowPlayingSessionManagerEventHandler,Microsoft::WRL::Details::InterfaceList<IPlayToDeviceConnectionPrivEventHandler,Microsoft::WRL::Details::InterfaceList<IDeviceElementSourceSink,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                      (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<INowPlayingSessionManagerEventHandler,Microsoft::WRL::Details::InterfaceList<IPlayToDeviceConnectionPrivEventHandler,Microsoft::WRL::Details::InterfaceList<IDeviceElementSourceSink,Microsoft::WRL::Details::Nil> > >,1,0> *)(v9 + 8),
                      riid,
                      v7,
                      v8);
        if ( CanCastTo < 0 )
          return (unsigned int)CanCastTo;
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)CanCastTo;
  }
  *v4 = v5;
  v5->AddRef(v5);
  return 0LL;
}
