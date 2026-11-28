/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIPlayToCharmSession@@UINowPlayingSessionManagerEventHandler@@UIPlayToDeviceConnectionPrivEventHandler@@UIDeviceElementSourceSink@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIPlayToCharmSession@@UINowPlayingSessionManagerEventHandler@@UIPlayToDeviceConnectionPrivEventHandler@@UIDeviceElementSourceSink@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1803C5968
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIPlayToCharmSession@@UINowPlayingSessionManagerEventHandler@@UIPlayToDeviceConnectionPrivEventHandler@@UIDeviceElementSourceSink@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803C8AB0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1803C8AB0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034080 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IPlayToCharmSession,INowPlayingSessionManagerEventHandler,IPlayToDeviceConnectionPrivEventHandler,IDeviceElementSourceSink>>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IPlayToCharmSession,INowPlayingSessionManagerEventHandler,IPlayToDeviceConnectionPrivEventHandler,IDeviceElementSourceSink> *implements,
        const _GUID *riid,
        void **ppvObject)
{
  Microsoft::WRL::FtmBase **v4; // r8
  Microsoft::WRL::FtmBase *v5; // r11
  _QWORD *v6; // r8
  int v7; // ebx
  const _GUID *v8; // rcx
  __int64 v9; // r11
  const _GUID *v10; // rcx
  __int64 v11; // r9
  const _GUID *v12; // rcx
  __int64 v13; // r9

  *ppvObject = 0LL;
  if ( !InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( (int)Microsoft::WRL::FtmBase::CanCastTo(v5, riid, v4) >= 0 )
    {
      v7 = 0;
      goto LABEL_14;
    }
    if ( InlineIsEqualGUID(riid, &GUID_ec84fdde_4f88_426f_822b_845a414b6ba7) )
    {
      *v6 = v9;
    }
    else if ( InlineIsEqualGUID(v8, &GUID_d25f31a2_8cae_4058_967e_8a4497e1cdbc)
           || InlineIsEqualGUID(v10, &GUID_4c78ae52_b0ff_4a36_8abb_7dbf077c8f4f) )
    {
      *v6 = v11;
    }
    else
    {
      if ( !InlineIsEqualGUID(v12, &GUID_289f1958_027b_4c06_944f_94996a803084) )
      {
        v7 = -2147467262;
LABEL_13:
        if ( v7 < 0 )
          return (unsigned int)v7;
LABEL_14:
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
        return (unsigned int)v7;
      }
      *v6 = v13 + 8;
    }
    v7 = 0;
    goto LABEL_13;
  }
  *v4 = v5;
  v5->AddRef(v5);
  return 0LL;
}
