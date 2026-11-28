/*
 * XREFs of ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageNotification@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180075E24
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180075DA0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180075DA0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::CanCastToHelper<1>(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase> *this,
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
  _QWORD *v18; // r8
  signed int v19; // r9d
  _DWORD *v20; // r10
  __int64 v21; // r11

  if ( InlineIsEqualGUID(riid, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
  {
    *v5 = v6;
    return 0LL;
  }
  v7 = v6 + 40;
  if ( InlineIsEqualGUID(v4, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4) )
  {
    *v9 = v7;
    goto LABEL_8;
  }
  if ( *v11 == 1834041537
    && v11[1] == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2
    && v11[2] == *(_DWORD *)GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4
    && v11[3] == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4] )
  {
    *v9 = v7 + 8;
LABEL_8:
    v12 = v10;
    goto LABEL_9;
  }
  v12 = -2147467262;
LABEL_9:
  if ( v12 >= 0 )
    return 0LL;
  if ( InlineIsEqualGUID(v8, &GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0) )
  {
    *v15 = v17;
  }
  else
  {
    if ( InlineIsEqualGUID(v14, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
    {
      *v18 = v21;
    }
    else
    {
      if ( *v20 == 3
        && v20[1] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
        && v20[2] == *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4
        && v20[3] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4] )
      {
        v19 = 1;
        *v18 = v21;
      }
      v19 = v19 == 0 ? 0x80004002 : 0;
    }
    return (v19 >> 31) & 0x80004002;
  }
  return v16;
}
