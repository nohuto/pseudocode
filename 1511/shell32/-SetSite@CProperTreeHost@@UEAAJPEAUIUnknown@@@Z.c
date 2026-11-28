/*
 * XREFs of ?SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z @ 0x1800A06A0
 * Callers:
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x1800A0290 (-SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?OnDestroy@CProperTreeHost@@UEAAXXZ @ 0x1800A2B90 (-OnDestroy@CProperTreeHost@@UEAAXXZ.c)
 * Callees:
 *     ?_ConnectToView@CProperTreeHost@@AEAAJH@Z @ 0x1800A0B54 (-_ConnectToView@CProperTreeHost@@AEAAJH@Z.c)
 *     ?_SaveExpandedState@CProperTreeHost@@AEAAJXZ @ 0x1800A14A8 (-_SaveExpandedState@CProperTreeHost@@AEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIContextMenu@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803EBC20 (-Release@-$RuntimeClass@U-$InterfaceList@UIContextMenu@@VNil@Details@WRL@Microsoft@@@Details@WRL.c)
 */

__int64 __fastcall CProperTreeHost::SetSite(CProperTreeHost *this, struct IUnknown *a2)
{
  IUnknown **v2; // rbx
  char *v5; // rbp
  __int64 v6; // rdi
  __int64 v8; // rdi

  v2 = (IUnknown **)((char *)this + 128);
  IUnknown_Set((IUnknown **)this + 16, a2);
  v5 = 0LL;
  CProperTreeHost::_ConnectToView((CProperTreeHost *)((char *)this - 312), a2 != 0LL);
  if ( *v2 )
  {
    if ( IUnknown_QueryService(
           *v2,
           (const GUID *const)&SID_STopLevelBrowser,
           &GUID_cb728b20_f786_11ce_92ad_00aa00a74cd0,
           (void **)this + 17) >= 0 )
    {
      if ( this != (CProperTreeHost *)312 )
        v5 = (char *)this + 56;
      (*(void (__fastcall **)(_QWORD, GUID *, char *, char *))(**((_QWORD **)this + 17) + 24LL))(
        *((_QWORD *)this + 17),
        &IID_INameSpaceTreeControl,
        v5,
        (char *)this + 120);
    }
  }
  else
  {
    v6 = *((_QWORD *)this + 17);
    if ( v6 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v6 + 32LL))(
        *((_QWORD *)this + 17),
        *((unsigned int *)this + 30));
      v8 = *((_QWORD *)this + 17);
      *((_QWORD *)this + 17) = 0LL;
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( *((_QWORD *)this + 21) )
    {
      *((_QWORD *)this + 21) = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IContextMenu,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
    }
    CProperTreeHost::_SaveExpandedState((CProperTreeHost *)((char *)this - 312));
  }
  IUnknown_SetSite(*((IUnknown **)this + 12), a2);
  return 0LL;
}
