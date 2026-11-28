/*
 * XREFs of ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@VCImmersiveShellComponentWithSite@@U?$ChainInterfaces@UIImmersiveBackstackManagerPriv@@UIImmersiveBackstackManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveBackstackSettings@@UIImmersiveApplicationNotification@@UIDesktopVisibilityChangesNotification@@UIAppSwitcherNotification@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18015DAEC
 * Callers:
 *     ??$MakeAndInitialize@VCBackstackManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800B5120 (--$MakeAndInitialize@VCBackstackManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknow.c)
 * Callees:
 *     ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00VCWRLObjectWithSite@@VCImmersiveShellComponent@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18009B3E4 (--$CanCastToHelper@$00@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$_ea_18009B3E4.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<IImmersiveBackstackManagerPriv,IImmersiveBackstackManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveBackstackSettings,IImmersiveApplicationNotification,IDesktopVisibilityChangesNotification,IAppSwitcherNotification>::CanCastToHelper<1>(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<IImmersiveBackstackManagerPriv,IImmersiveBackstackManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveBackstackSettings,IImmersiveApplicationNotification,IDesktopVisibilityChangesNotification,IAppSwitcherNotification> *this,
        const _GUID *riid,
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent> **ppv,
        bool *a4)
{
  int CanCastTo; // eax
  _DWORD *v5; // rdx
  _QWORD *v6; // r8
  __int64 v7; // r10
  unsigned int v8; // r9d
  __int64 v10; // r10
  char v11; // cl
  char v12; // al
  __int64 v13; // r10

  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::CanCastToHelper<1>(
                this,
                riid,
                ppv,
                a4);
  v8 = 0;
  if ( CanCastTo >= 0 )
    return 0LL;
  v10 = v7 + 88;
  v11 = 1;
  if ( *v5 == -964290082
    && v5[1] == *(_DWORD *)&GUID_c68619de_d7bf_4586_aa6c_02f2177708e9.Data2
    && v5[2] == *(_DWORD *)GUID_c68619de_d7bf_4586_aa6c_02f2177708e9.Data4
    && v5[3] == *(_DWORD *)&GUID_c68619de_d7bf_4586_aa6c_02f2177708e9.Data4[4] )
  {
    *v6 = v10;
    v12 = 1;
  }
  else
  {
    v12 = 0;
  }
  if ( !v12 )
  {
    if ( *v5 == -605415891
      && v5[1] == *(_DWORD *)&GUID_dbea162d_04e8_460f_8a0b_4a431715d9a3.Data2
      && v5[2] == *(_DWORD *)GUID_dbea162d_04e8_460f_8a0b_4a431715d9a3.Data4
      && v5[3] == *(_DWORD *)&GUID_dbea162d_04e8_460f_8a0b_4a431715d9a3.Data4[4] )
    {
      *v6 = v10;
    }
    else
    {
      v11 = 0;
    }
    if ( !v11 )
    {
      v13 = v10 + 8;
      if ( *v5 == -1926674048
        && v5[1] == *(_DWORD *)&GUID_8d294980_9ce1_42ac_8f77_11fa93d47324.Data2
        && v5[2] == *(_DWORD *)GUID_8d294980_9ce1_42ac_8f77_11fa93d47324.Data4
        && v5[3] == *(_DWORD *)&GUID_8d294980_9ce1_42ac_8f77_11fa93d47324.Data4[4]
        || (v13 += 8LL, *v5 == -499699522)
        && v5[1] == *(_DWORD *)&GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7.Data2
        && v5[2] == *(_DWORD *)GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7.Data4
        && v5[3] == *(_DWORD *)&GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7.Data4[4]
        || (v13 += 8LL, *v5 == -62834430)
        && v5[1] == *(_DWORD *)&GUID_fc413902_2a24_4522_ad1f_2d27c0ffee84.Data2
        && v5[2] == *(_DWORD *)GUID_fc413902_2a24_4522_ad1f_2d27c0ffee84.Data4
        && v5[3] == *(_DWORD *)&GUID_fc413902_2a24_4522_ad1f_2d27c0ffee84.Data4[4] )
      {
        *v6 = v13;
      }
      else if ( *v5 == 1639578286
             && v5[1] == *(_DWORD *)&GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6.Data2
             && v5[2] == *(_DWORD *)GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6.Data4
             && v5[3] == *(_DWORD *)&GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6.Data4[4] )
      {
        *v6 = v13 + 8;
      }
      else
      {
        return (unsigned int)-2147467262;
      }
    }
  }
  return v8;
}
