/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIShellDropTarget@@U?$InterfaceList@UIDropOperationTargetPriv@@U?$InterfaceList@UIReentrancyModelProvider@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800B2490
 * Callers:
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIShellDropTarget@@U?$InterfaceList@UIDropOperationTargetPriv@@U?$InterfaceList@UIReentrancyModelProvider@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIShellDropTarget@@U?$InterfaceList@UIDropOperationTargetPriv@@U?$InterfaceList@UIReentrancyModelProvider@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800B23C8 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$_ea_1800B23C8.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057230 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellDropTarget,Microsoft::WRL::Details::InterfaceList<IDropOperationTargetPriv,Microsoft::WRL::Details::InterfaceList<IReentrancyModelProvider,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,1,0>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellDropTarget,Microsoft::WRL::Details::InterfaceList<IDropOperationTargetPriv,Microsoft::WRL::Details::InterfaceList<IReentrancyModelProvider,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,1,0> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  const _GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r11
  const _GUID *v7; // rcx
  Microsoft::WRL::FtmBase **v8; // r8
  unsigned int v9; // r9d
  __int64 v10; // r11
  const _GUID *v11; // r10

  if ( InlineIsEqualGUID(riid, &GUID_e1a2097b_bd37_48bb_99d3_a3b80035fb57) )
  {
    *v5 = v6;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v4, &GUID_e86f28a0_42a8_43c7_af4a_ba1d3cc77cc4)
      || InlineIsEqualGUID(v7, &GUID_ca2fd3fd_f4f1_489a_8c67_a0695632105f) )
    {
      *v8 = (Microsoft::WRL::FtmBase *)v10;
    }
    else
    {
      return (unsigned int)Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v10 + 8), v11, v8);
    }
    return v9;
  }
}
