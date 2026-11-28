/*
 * XREFs of ??$Make@VCNullSpaceContextMenu@@QEAVCProperTreeHost@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNullSpaceContextMenu@@@12@$$QEBQEAVCProperTreeHost@@@Z @ 0x18040FD3C
 * Callers:
 *     ?OnBeforeContextMenu@CProperTreeHost@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180410F70 (-OnBeforeContextMenu@CProperTreeHost@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIContextMenu@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803EBC20 (-Release@-$RuntimeClass@U-$InterfaceList@UIContextMenu@@VNil@Details@WRL@Microsoft@@@Details@WRL.c)
 *     ??0CNullSpaceContextMenu@@QEAA@PEAVCProperTreeHost@@@Z @ 0x18040FEAC (--0CNullSpaceContextMenu@@QEAA@PEAVCProperTreeHost@@@Z.c)
 */

volatile signed __int32 **__fastcall Microsoft::WRL::Details::Make<CNullSpaceContextMenu,CProperTreeHost * const>(
        volatile signed __int32 **a1,
        struct CProperTreeHost **a2)
{
  CNullSpaceContextMenu *v4; // rax
  CNullSpaceContextMenu *v5; // rdi

  *a1 = 0LL;
  v4 = (CNullSpaceContextMenu *)operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = CNullSpaceContextMenu::CNullSpaceContextMenu(v4, *a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IContextMenu,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(*a1);
    *a1 = (volatile signed __int32 *)v5;
  }
  return a1;
}
