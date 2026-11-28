/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIShellDropTarget@@UIDropOperationTargetPriv@@UIReentrancyModelProvider@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIShellDropTarget@@UIDropOperationTargetPriv@@UIReentrancyModelProvider@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180076674
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIShellDropTarget@@UIDropOperationTargetPriv@@UIReentrancyModelProvider@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180076640 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180076640.c)
 *     ??$MakeAndInitialize@VShellDropTarget@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800A5A70 (--$MakeAndInitialize@VShellDropTarget@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034080 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IShellDropTarget,IDropOperationTargetPriv,IReentrancyModelProvider,Microsoft::WRL::FtmBase>>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IShellDropTarget,IDropOperationTargetPriv,IReentrancyModelProvider,Microsoft::WRL::FtmBase> *implements,
        const _GUID *riid,
        void **ppvObject)
{
  Microsoft::WRL::FtmBase **v3; // r8
  __int64 v4; // r9
  __int64 v5; // r10
  int v6; // r11d
  int v7; // ebx
  int v8; // eax
  const _GUID *v9; // rcx
  __int64 v10; // r10
  int v11; // r11d
  const _GUID *v12; // rcx
  const _GUID *v13; // r9
  int v14; // r11d

  *ppvObject = 0LL;
  if ( !InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( *(_DWORD *)v4 == -62389853
      && *(_DWORD *)(v4 + 4) == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
      && *(_DWORD *)(v4 + 8) == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
      && *(_DWORD *)(v4 + 12) == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
    {
      *v3 = (Microsoft::WRL::FtmBase *)v5;
      goto LABEL_14;
    }
    v7 = -2147467262;
    if ( *(_DWORD *)v4 == -428157847
      && *(_DWORD *)(v4 + 4) == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data2
      && *(_DWORD *)(v4 + 8) == *(_DWORD *)GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4
      && *(_DWORD *)(v4 + 12) == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4[4] )
    {
      *v3 = (Microsoft::WRL::FtmBase *)(v5 + 40);
    }
    else
    {
      if ( *(_DWORD *)v4 != 1834041537
        || *(_DWORD *)(v4 + 4) != *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2
        || *(_DWORD *)(v4 + 8) != *(_DWORD *)GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4
        || *(_DWORD *)(v4 + 12) != *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4] )
      {
        v8 = -2147467262;
        goto LABEL_6;
      }
      *v3 = (Microsoft::WRL::FtmBase *)(v5 + 48);
    }
    v8 = v6;
LABEL_6:
    if ( v8 < 0 )
    {
      if ( InlineIsEqualGUID((const _GUID *)v4, &GUID_e1a2097b_bd37_48bb_99d3_a3b80035fb57)
        || InlineIsEqualGUID(v9, &GUID_e86f28a0_42a8_43c7_af4a_ba1d3cc77cc4)
        || InlineIsEqualGUID(v12, &GUID_ca2fd3fd_f4f1_489a_8c67_a0695632105f) )
      {
        *v3 = (Microsoft::WRL::FtmBase *)v10;
        v7 = v11;
      }
      else if ( (int)Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v10 + 8), v13, v3) >= 0 )
      {
        v7 = v14;
      }
      if ( v7 < 0 )
        return (unsigned int)v7;
      goto LABEL_15;
    }
LABEL_14:
    v7 = v6;
LABEL_15:
    (*v3)->AddRef(*v3);
    return (unsigned int)v7;
  }
  *v3 = (Microsoft::WRL::FtmBase *)v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return 0LL;
}
