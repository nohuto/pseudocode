/*
 * XREFs of ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@VCImmersiveShellComponentWithGITSite@@U?$ChainInterfaces@UISurfaceHubPositioner@@UIBasicPositioner@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIShellPositionerViewHandoff@@UIImmersiveMonitorNotification@@UIApplicationViewChangeListener@@UITabletModeChangeListener@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18015D844
 * Callers:
 *     ??$MakeAndInitialize@VSurfaceHubPositioner@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18009A988 (--$MakeAndInitialize@VSurfaceHubPositioner@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::ChainInterfaces<ISurfaceHubPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,IImmersiveMonitorNotification,IApplicationViewChangeListener,ITabletModeChangeListener>::CanCastToHelper<1>(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::ChainInterfaces<ISurfaceHubPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,IImmersiveMonitorNotification,IApplicationViewChangeListener,ITabletModeChangeListener> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  const _GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r11
  __int64 v7; // rbx
  _QWORD *v8; // r8
  _DWORD *v9; // r9
  unsigned int v10; // r10d
  __int64 v11; // r11
  int v12; // eax
  __int64 v14; // rdx
  char v15; // cl
  char v16; // al
  __int64 v17; // rcx

  if ( InlineIsEqualGUID(riid, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
  {
    *v5 = v6;
    return 0LL;
  }
  v7 = v6 + 40;
  if ( InlineIsEqualGUID(v4, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4) )
  {
    *v8 = v7;
LABEL_5:
    v12 = v10;
    goto LABEL_12;
  }
  if ( *v9 == 1834041537
    && v9[1] == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2
    && v9[2] == *(_DWORD *)GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4
    && v9[3] == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4] )
  {
    *v8 = v7 + 8;
    goto LABEL_5;
  }
  v12 = -2147467262;
LABEL_12:
  if ( v12 >= 0 )
    return 0LL;
  v14 = v11 + 104;
  v15 = 1;
  if ( *v9 == 1297157404
    && v9[1] == *(_DWORD *)&GUID_4d510d1c_c108_4ff5_83cf_bb06f3a9d250.Data2
    && v9[2] == *(_DWORD *)GUID_4d510d1c_c108_4ff5_83cf_bb06f3a9d250.Data4
    && v9[3] == *(_DWORD *)&GUID_4d510d1c_c108_4ff5_83cf_bb06f3a9d250.Data4[4] )
  {
    *v8 = v14;
    v16 = 1;
  }
  else
  {
    v16 = v10;
  }
  if ( !v16 )
  {
    if ( *v9 == 2065030143
      && v9[1] == *(_DWORD *)&GUID_7b15dbff_ce6e_40f2_b3fe_786ad8841ede.Data2
      && v9[2] == *(_DWORD *)GUID_7b15dbff_ce6e_40f2_b3fe_786ad8841ede.Data4
      && v9[3] == *(_DWORD *)&GUID_7b15dbff_ce6e_40f2_b3fe_786ad8841ede.Data4[4] )
    {
      *v8 = v14;
    }
    else
    {
      v15 = v10;
    }
    if ( !v15 )
    {
      v17 = v11 + 112;
      if ( *v9 == -301920745
        && v9[1] == *(_DWORD *)&GUID_ee010e17_919a_4068_868b_675acf787303.Data2
        && v9[2] == *(_DWORD *)GUID_ee010e17_919a_4068_868b_675acf787303.Data4
        && v9[3] == *(_DWORD *)&GUID_ee010e17_919a_4068_868b_675acf787303.Data4[4]
        || (v17 = v11 + 120, *v9 == -1811144131)
        && v9[1] == *(_DWORD *)&GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data2
        && v9[2] == *(_DWORD *)GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4
        && v9[3] == *(_DWORD *)&GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4[4]
        || (v17 = v11 + 128, *v9 == 1920966295)
        && v9[1] == *(_DWORD *)&GUID_727f9e97_76ee_497b_a942_b6371328485c.Data2
        && v9[2] == *(_DWORD *)GUID_727f9e97_76ee_497b_a942_b6371328485c.Data4
        && v9[3] == *(_DWORD *)&GUID_727f9e97_76ee_497b_a942_b6371328485c.Data4[4] )
      {
        *v8 = v17;
      }
      else if ( *v9 == -2030348378
             && v9[1] == *(_DWORD *)&GUID_86fb57a6_3c81_4f40_a971_6280be4e526e.Data2
             && v9[2] == *(_DWORD *)GUID_86fb57a6_3c81_4f40_a971_6280be4e526e.Data4
             && v9[3] == *(_DWORD *)&GUID_86fb57a6_3c81_4f40_a971_6280be4e526e.Data4[4] )
      {
        *v8 = v11 + 136;
      }
      else
      {
        return (unsigned int)-2147467262;
      }
    }
  }
  return v10;
}
