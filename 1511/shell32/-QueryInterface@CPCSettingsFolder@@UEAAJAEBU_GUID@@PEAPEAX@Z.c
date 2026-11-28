/*
 * XREFs of ?QueryInterface@CPCSettingsFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800396B0
 * Callers:
 *     CPCSettings_CreateInstance @ 0x180008C40 (CPCSettings_CreateInstance.c)
 *     ??$MakeAndInitialize@VCPCSettingsFolder@@UIShellFolder@@@Details@WRL@Microsoft@@YAJPEAPEAUIShellFolder@@@Z @ 0x180008CE8 (--$MakeAndInitialize@VCPCSettingsFolder@@UIShellFolder@@@Details@WRL@Microsoft@@YAJPEAPEAUIShell.c)
 *     ?QueryInterface@CPCSettingsFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176DC0 (-QueryInterface@CPCSettingsFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPCSettingsFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176DD0 (-QueryInterface@CPCSettingsFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPCSettingsFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176DE0 (-QueryInterface@CPCSettingsFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPCSettingsFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176DF0 (-QueryInterface@CPCSettingsFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPCSettingsFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176E00 (-QueryInterface@CPCSettingsFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPCSettingsFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176E10 (-QueryInterface@CPCSettingsFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPCSettingsFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176E20 (-QueryInterface@CPCSettingsFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIPersistPropertyBag@@U?$InterfaceList@UIContextMenuCB@@U?$InterfaceList@U?$ChainInterfaces@UIPersistPropertyBag@@UIPersist@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@U?$ChainInterfaces@UIPersistFolder2@@UIPersistFolder@@UIPersist@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@WRL@Microsoft@@U?$InterfaceList@UIThumbnailHandlerFactory@@U?$InterfaceList@VCWRLObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18003A400 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_18003A400.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     InlineIsEqualGUID @ 0x1800E00B0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall CPCSettingsFolder::QueryInterface(CPCSettingsFolder *this, const struct _GUID *a2, void **a3)
{
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9
  int CanCastTo; // esi

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v5 = this;
    (*(void (__fastcall **)(CPCSettingsFolder *))(*(_QWORD *)this + 8LL))(this);
    return 0;
  }
  if ( InlineIsEqualGUID(v4, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1)
    || InlineIsEqualGUID(v6, &GUID_000214e6_0000_0000_c000_000000000046) )
  {
    *v7 = this;
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPersistPropertyBag,Microsoft::WRL::Details::InterfaceList<IContextMenuCB,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IPersistPropertyBag,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IThumbnailHandlerFactory,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
                  (char *)this + 8,
                  v8);
    if ( CanCastTo < 0 )
      return (unsigned int)CanCastTo;
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  return (unsigned int)CanCastTo;
}
