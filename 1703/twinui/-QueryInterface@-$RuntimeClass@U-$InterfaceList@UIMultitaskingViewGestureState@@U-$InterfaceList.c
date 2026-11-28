/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIMultitaskingViewGestureState@@U?$InterfaceList@UIMultitaskingViewGestureStateInternal@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009FC20
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIMultitaskingViewGestureState@@U?$InterfaceList@UIMultitaskingViewGestureStateInternal@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180132AB0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIMultitaskingViewGestureState@@U-$_ea_180132AB0.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIMultitaskingViewGestureState@@U?$InterfaceList@UIMultitaskingViewGestureStateInternal@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180132AC0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIMultitaskingViewGestureState@@U-$_ea_180132AC0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057230 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGestureState,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGestureStateInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGestureState,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGestureStateInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *this,
        const _GUID *riid,
        void **ppvObject)
{
  const _GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  const _GUID *v6; // rcx
  Microsoft::WRL::FtmBase **v7; // r8
  __int64 v8; // r9
  const _GUID *v9; // r10
  int CanCastTo; // ebx

  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v3, &GUID_ddc50c84_64c9_4fa3_9109_d8e7645b7ebc)
      || InlineIsEqualGUID(v6, &GUID_2e123451_6a45_4fbf_bcb0_36d47e161041) )
    {
      *v7 = (Microsoft::WRL::FtmBase *)v8;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v8 + 8), v9, v7);
      if ( CanCastTo < 0 )
        return (unsigned int)CanCastTo;
    }
    (*v7)->AddRef(*v7);
  }
  return (unsigned int)CanCastTo;
}
