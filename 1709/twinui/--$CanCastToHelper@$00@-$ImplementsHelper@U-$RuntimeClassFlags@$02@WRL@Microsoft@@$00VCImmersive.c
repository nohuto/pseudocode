/*
 * XREFs of ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00VCImmersiveShellComponentWithGITSite@@UIWeakReferenceSource@@UIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18015C924
 * Callers:
 *     ??$MakeAndInitialize@VCShellExperienceManagerFactory@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800B09F0 (--$MakeAndInitialize@VCShellExperienceManagerFactory@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJP.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015C850 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0_ea_18015C850.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,CImmersiveShellComponentWithGITSite,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>::CanCastToHelper<1>(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,CImmersiveShellComponentWithGITSite,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory> *this,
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
  if ( *v9 == 56
    && v9[1] == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data2
    && v9[2] == *(_DWORD *)GUID_00000038_0000_0000_c000_000000000046.Data4
    && v9[3] == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data4[4] )
  {
    *v8 = v11 + 104;
  }
  else if ( *v9 == 781175576
         && v9[1] == *(_DWORD *)&GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5.Data2
         && v9[2] == *(_DWORD *)GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5.Data4
         && v9[3] == *(_DWORD *)&GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5.Data4[4] )
  {
    *v8 = v11 + 112;
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v10;
}
