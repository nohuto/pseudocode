/*
 * XREFs of ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00VCImmersiveShellComponentWithGITSite@@UIActivationErrorPopupFactory@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800764C4
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIActivationErrorPopupFactory@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180076420 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180076420.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponentWithGITSite,IActivationErrorPopupFactory>::CanCastToHelper<1>(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponentWithGITSite,IActivationErrorPopupFactory> *this,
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
  _QWORD *v13; // r8
  unsigned int v14; // r9d
  __int64 v15; // r11

  if ( InlineIsEqualGUID(riid, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
  {
    *v5 = v6;
    return 0LL;
  }
  v7 = v6 + 40;
  if ( InlineIsEqualGUID(v4, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4) )
  {
    *v9 = v7;
    goto LABEL_9;
  }
  if ( *v11 == 1834041537
    && v11[1] == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2
    && v11[2] == *(_DWORD *)GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4
    && v11[3] == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4] )
  {
    *v9 = v7 + 8;
LABEL_9:
    v12 = v10;
    goto LABEL_10;
  }
  v12 = -2147467262;
LABEL_10:
  if ( v12 >= 0 )
    return 0LL;
  if ( InlineIsEqualGUID(v8, &GUID_848eaf0a_4435_4d6f_bcdf_8f42ffb38400) )
    *v13 = v15 + 104;
  else
    return (unsigned int)-2147467262;
  return v14;
}
