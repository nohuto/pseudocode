/*
 * XREFs of ?QueryInterface@CPCSettingsFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001FD50
 * Callers:
 *     CPCSettings_CreateInstance @ 0x18000D600 (CPCSettings_CreateInstance.c)
 *     ??$MakeAndInitialize@VCPCSettingsFolder@@UIShellFolder@@@Details@WRL@Microsoft@@YAJPEAPEAUIShellFolder@@@Z @ 0x18000D6B0 (--$MakeAndInitialize@VCPCSettingsFolder@@UIShellFolder@@@Details@WRL@Microsoft@@YAJPEAPEAUIShell.c)
 *     ?QueryInterface@CPCSettingsFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B4BD0 (-QueryInterface@CPCSettingsFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPCSettingsFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B4BE0 (-QueryInterface@CPCSettingsFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPCSettingsFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B4BF0 (-QueryInterface@CPCSettingsFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPCSettingsFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B4C00 (-QueryInterface@CPCSettingsFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPCSettingsFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B4C10 (-QueryInterface@CPCSettingsFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPCSettingsFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B4C20 (-QueryInterface@CPCSettingsFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPCSettingsFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B4C30 (-QueryInterface@CPCSettingsFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIPersistPropertyBag@@U?$InterfaceList@UIContextMenuCB@@U?$InterfaceList@U?$ChainInterfaces@UIPersistPropertyBag@@UIPersist@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@U?$ChainInterfaces@UIPersistFolder2@@UIPersistFolder@@UIPersist@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@WRL@Microsoft@@U?$InterfaceList@UIThumbnailHandlerFactory@@U?$InterfaceList@VCWRLObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800209E0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_1800209E0.c)
 *     InlineIsEqualGUID @ 0x180035984 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPCSettingsFolder::QueryInterface(CPCSettingsFolder *this, const struct _GUID *a2, void **a3)
{
  unsigned int v3; // ebx
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r10
  __int64 v7; // r9
  int CanCastTo; // edi

  v3 = 0;
  *a3 = 0LL;
  if ( *(_QWORD *)&a2->Data1 == __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    *a3 = this;
    (*(void (__fastcall **)(CPCSettingsFolder *, const struct _GUID *, void **, const struct _GUID *))(*(_QWORD *)this + 8LL))(
      this,
      a2,
      a3,
      a2);
    return v3;
  }
  if ( InlineIsEqualGUID(a2, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1)
    || InlineIsEqualGUID(v4, &GUID_000214e6_0000_0000_c000_000000000046) )
  {
    *v5 = v6;
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPersistPropertyBag,Microsoft::WRL::Details::InterfaceList<IContextMenuCB,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IPersistPropertyBag,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IThumbnailHandlerFactory,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
                  v6 + 8,
                  v7);
    if ( CanCastTo < 0 )
      return (unsigned int)CanCastTo;
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 8LL))(*v5);
  return (unsigned int)CanCastTo;
}
