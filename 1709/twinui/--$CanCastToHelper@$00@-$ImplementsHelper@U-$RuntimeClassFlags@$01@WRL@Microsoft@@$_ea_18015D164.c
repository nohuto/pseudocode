/*
 * XREFs of ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIActivationLayoutPreferences@@UIPendingAppLaunches@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18015D164
 * Callers:
 *     ??$MakeAndInitialize@VCActivationLayoutPreferences@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800B0890 (--$MakeAndInitialize@VCActivationLayoutPreferences@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEA.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034080 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$CanCastToHelper@$0A@@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIActivationLayoutPreferences@@UIPendingAppLaunches@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180079D28 (--$CanCastToHelper@$0A@@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIActivati.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IActivationLayoutPreferences,IPendingAppLaunches,IImmersiveApplicationNotification>::CanCastToHelper<1>(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IActivationLayoutPreferences,IPendingAppLaunches,IImmersiveApplicationNotification> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  const _GUID *v5; // rcx
  _QWORD *v6; // r8
  __int64 v7; // r9
  Microsoft::WRL::FtmBase **v8; // r8
  __int64 v9; // r9
  __int64 v10; // r10
  int v11; // r11d
  int v12; // eax
  __int64 v14; // rdi
  void **v15; // r8
  bool *v16; // r9
  unsigned int v17; // r11d

  if ( InlineIsEqualGUID(riid, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
  {
    *v6 = v7;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v5, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4) )
  {
    *v8 = (Microsoft::WRL::FtmBase *)v10;
LABEL_5:
    v12 = v11;
    goto LABEL_12;
  }
  if ( riid->Data1 == 1834041537
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4] )
  {
    *v8 = (Microsoft::WRL::FtmBase *)(v10 + 8);
    goto LABEL_5;
  }
  v12 = -2147467262;
LABEL_12:
  if ( v12 >= 0 )
    return 0LL;
  v14 = v9 + 104;
  if ( (int)Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v9 + 104), riid, v8) < 0 )
    return (unsigned int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IActivationLayoutPreferences,IPendingAppLaunches,IImmersiveApplicationNotification>::CanCastToHelper<0>(
                           (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IActivationLayoutPreferences,IPendingAppLaunches,IImmersiveApplicationNotification> *)(v14 + 40),
                           riid,
                           v15,
                           v16);
  return v17;
}
