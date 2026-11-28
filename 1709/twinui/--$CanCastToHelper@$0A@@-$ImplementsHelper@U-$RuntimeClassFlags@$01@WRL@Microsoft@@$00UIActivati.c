/*
 * XREFs of ??$CanCastToHelper@$0A@@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIActivationLayoutPreferences@@UIPendingAppLaunches@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180079D28
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIActivationLayoutPreferences@@UIPendingAppLaunches@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180079370 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180079370.c)
 *     ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIActivationLayoutPreferences@@UIPendingAppLaunches@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18015D164 (--$CanCastToHelper@$00@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$_ea_18015D164.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IActivationLayoutPreferences,IPendingAppLaunches,IImmersiveApplicationNotification>::CanCastToHelper<0>(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IActivationLayoutPreferences,IPendingAppLaunches,IImmersiveApplicationNotification> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  if ( riid->Data1 == 1702529090
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_657a8842_0b5e_40e1_b8cb_9aafacc33aab.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_657a8842_0b5e_40e1_b8cb_9aafacc33aab.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_657a8842_0b5e_40e1_b8cb_9aafacc33aab.Data4[4]
    || (this = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IActivationLayoutPreferences,IPendingAppLaunches,IImmersiveApplicationNotification> *)((char *)this + 8),
        riid->Data1 == -509883097)
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_e19bcd27_0e75_401e_9cef_f327d6d1332f.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_e19bcd27_0e75_401e_9cef_f327d6d1332f.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_e19bcd27_0e75_401e_9cef_f327d6d1332f.Data4[4] )
  {
    *ppv = this;
    return 0LL;
  }
  if ( riid->Data1 == -499699522
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7.Data4[4] )
  {
    *ppv = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPendingAppLaunches,IImmersiveApplicationNotification>;
    return 0LL;
  }
  return 2147500034LL;
}
