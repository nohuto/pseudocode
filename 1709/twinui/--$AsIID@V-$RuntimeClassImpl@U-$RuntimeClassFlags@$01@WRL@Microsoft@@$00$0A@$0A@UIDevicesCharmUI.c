/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDevicesCharmUISession@@UIShareAndDevicesFlow@@UIPopupEventHandler@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDevicesCharmUISession@@UIShareAndDevicesFlow@@UIPopupEventHandler@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1803BD30C
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDevicesCharmUISession@@UIShareAndDevicesFlow@@UIPopupEventHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803BF640 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1803BF640.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034080 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDevicesCharmUISession,IShareAndDevicesFlow,IPopupEventHandler,Microsoft::WRL::FtmBase>>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDevicesCharmUISession,IShareAndDevicesFlow,IPopupEventHandler,Microsoft::WRL::FtmBase> *implements,
        const _GUID *riid,
        void **ppvObject)
{
  const _GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  const _GUID *v6; // rcx
  Microsoft::WRL::FtmBase **v7; // r8
  Microsoft::WRL::FtmBase *v8; // r9
  int v9; // r11d
  int v10; // ebx
  const _GUID *v11; // rcx
  __int64 v12; // r9
  int v13; // r11d
  const _GUID *v14; // r10
  int v15; // r11d

  *ppvObject = 0LL;
  if ( !InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(v3, &GUID_2364a3f2_693e_440c_a2c6_71b51819e87f) )
    {
      *v7 = v8;
      v10 = v9;
    }
    else
    {
      if ( InlineIsEqualGUID(v6, &GUID_b9b939fe_429a_45a0_8934_247a0c66348f)
        || InlineIsEqualGUID(v11, &GUID_9e6d89ee_4752_465f_8001_9c7193ee62a0) )
      {
        *v7 = (Microsoft::WRL::FtmBase *)v12;
        v10 = v13;
      }
      else
      {
        v10 = -2147467262;
        if ( (int)Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v12 + 8), v14, v7) >= 0 )
          v10 = v15;
      }
      if ( v10 < 0 )
        return (unsigned int)v10;
    }
    (*v7)->AddRef(*v7);
    return (unsigned int)v10;
  }
  *v4 = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return 0LL;
}
