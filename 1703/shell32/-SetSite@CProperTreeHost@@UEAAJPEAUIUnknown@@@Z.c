/*
 * XREFs of ?SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z @ 0x18008B5E0
 * Callers:
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x18008B220 (-SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?OnDestroy@CProperTreeHost@@UEAAXXZ @ 0x18008D6C0 (-OnDestroy@CProperTreeHost@@UEAAXXZ.c)
 * Callees:
 *     ?_ConnectToView@CProperTreeHost@@AEAAJH@Z @ 0x18008B98C (-_ConnectToView@CProperTreeHost@@AEAAJH@Z.c)
 *     ?_SaveExpandedState@CProperTreeHost@@AEAAJXZ @ 0x18008C354 (-_SaveExpandedState@CProperTreeHost@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileDataLayerProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180229310 (-Release@-$RuntimeClass@U-$InterfaceList@UITileDataLayerProvider@@VNil@Details@WRL@Microsoft@@@D.c)
 */

__int64 __fastcall CProperTreeHost::SetSite(CProperTreeHost *this, struct IUnknown *a2)
{
  IUnknown **v2; // rbx
  __int64 v5; // rcx
  __int64 v7; // rcx

  v2 = (IUnknown **)((char *)this + 128);
  IUnknown_Set((IUnknown **)this + 16, a2);
  CProperTreeHost::_ConnectToView((CProperTreeHost *)((char *)this - 312), a2 != 0LL);
  if ( *v2 )
  {
    if ( IUnknown_QueryService(
           *v2,
           (const GUID *const)&SID_STopLevelBrowser,
           &GUID_cb728b20_f786_11ce_92ad_00aa00a74cd0,
           (void **)this + 17) >= 0 )
      (*(void (__fastcall **)(_QWORD, GUID *, unsigned __int64, char *))(**((_QWORD **)this + 17) + 24LL))(
        *((_QWORD *)this + 17),
        &IID_INameSpaceTreeControl,
        ((unsigned __int64)this + 56) & -(__int64)(this != (CProperTreeHost *)312),
        (char *)this + 116);
  }
  else
  {
    v5 = *((_QWORD *)this + 17);
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 32LL))(v5, *((unsigned int *)this + 29));
      v7 = *((_QWORD *)this + 17);
      *((_QWORD *)this + 17) = 0LL;
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    if ( *((_QWORD *)this + 21) )
    {
      *((_QWORD *)this + 21) = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileDataLayerProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
    }
    CProperTreeHost::_SaveExpandedState((CProperTreeHost *)((char *)this - 312));
  }
  IUnknown_SetSite(*((IUnknown **)this + 12), a2);
  return 0LL;
}
