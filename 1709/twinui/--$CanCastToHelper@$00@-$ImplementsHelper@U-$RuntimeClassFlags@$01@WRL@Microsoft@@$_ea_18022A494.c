/*
 * XREFs of ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@VCDCompAbstractThumbnail@@UIVirtualDesktopThumbnail@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18022A494
 * Callers:
 *     ?CDCompVirtualDesktopThumbnail_CreateInstance@@YAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x18022BAC4 (-CDCompVirtualDesktopThumbnail_CreateInstance@@YAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCo.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIVirtualDesktopThumbnail@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18022CCA0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18022CCA0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CDCompAbstractThumbnail,IVirtualDesktopThumbnail>::CanCastToHelper<1>(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CDCompAbstractThumbnail,IVirtualDesktopThumbnail> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  const _GUID *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // r10
  __int64 v7; // r11
  __int64 v8; // rbx
  const _GUID *v9; // rcx
  _QWORD *v10; // r8
  int v11; // r9d
  int v12; // eax
  _QWORD *v14; // r8
  unsigned int v15; // r9d
  __int64 v16; // r11

  if ( InlineIsEqualGUID(riid, &GUID_38a79386_a248_440a_a519_4ce1ec3f327c) )
  {
    *v5 = v7;
    return 0LL;
  }
  v8 = v7 + 24;
  if ( *v6 == 1193703573
    && v6[1] == *(_DWORD *)&GUID_47267895_a4f8_4012_9e98_087c619e7cfc.Data2
    && v6[2] == *(_DWORD *)GUID_47267895_a4f8_4012_9e98_087c619e7cfc.Data4
    && v6[3] == *(_DWORD *)&GUID_47267895_a4f8_4012_9e98_087c619e7cfc.Data4[4] )
  {
    *v5 = v8;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v4, &GUID_ed9c9f04_d26c_4c3a_98b8_34f3c158d3b6) )
  {
    *v10 = v8 + 8;
    v12 = v11;
  }
  else
  {
    v12 = -2147467262;
  }
  if ( v12 >= 0 )
    return 0LL;
  if ( InlineIsEqualGUID(v9, &GUID_7814dccf_97c7_4f4f_8fc2_a3c6c8107597) )
    *v14 = v16 + 584;
  else
    return (unsigned int)-2147467262;
  return v15;
}
