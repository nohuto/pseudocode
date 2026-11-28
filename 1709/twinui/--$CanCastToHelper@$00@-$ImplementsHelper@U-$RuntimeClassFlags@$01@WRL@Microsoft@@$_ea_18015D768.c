/*
 * XREFs of ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@VCImmersiveShellComponentWithGITSite@@UIEDPNotificationHost@@UIEnterpriseIdChangeNotificationProvider@@UIPopupCommandHandler@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18015D768
 * Callers:
 *     ??$MakeAndInitialize@VEDPNotificationHost@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180091E74 (--$MakeAndInitialize@VEDPNotificationHost@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnkn.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,IEDPNotificationHost,IEnterpriseIdChangeNotificationProvider,IPopupCommandHandler>::CanCastToHelper<1>(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,IEDPNotificationHost,IEnterpriseIdChangeNotificationProvider,IPopupCommandHandler> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  const _GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r11
  __int64 v7; // rbx
  const _GUID *v8; // rcx
  _QWORD *v9; // r8
  int v10; // r9d
  _DWORD *v11; // r10
  int v12; // eax
  const _GUID *v14; // rcx
  _QWORD *v15; // r8
  unsigned int v16; // r9d
  __int64 v17; // r11
  const _GUID *v18; // rcx
  _QWORD *v19; // r8
  __int64 v20; // r11

  if ( InlineIsEqualGUID(riid, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
  {
    *v5 = v6;
    return 0LL;
  }
  v7 = v6 + 40;
  if ( InlineIsEqualGUID(v4, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4) )
  {
    *v9 = v7;
LABEL_5:
    v12 = v10;
    goto LABEL_12;
  }
  if ( *v11 == 1834041537
    && v11[1] == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2
    && v11[2] == *(_DWORD *)GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4
    && v11[3] == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4] )
  {
    *v9 = v7 + 8;
    goto LABEL_5;
  }
  v12 = -2147467262;
LABEL_12:
  if ( v12 >= 0 )
    return 0LL;
  if ( InlineIsEqualGUID(v8, &GUID_d46fa868_2e4e_4a72_a424_ffa395eadf33)
    || InlineIsEqualGUID(v14, &GUID_f8a6c78c_9f19_4417_aaf5_c9807f8aee4f) )
  {
    *v15 = v17;
  }
  else if ( InlineIsEqualGUID(v18, &GUID_4da31a12_cc32_49bc_b2cc_060dbcf2bafc) )
  {
    *v19 = v20 + 8;
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v16;
}
