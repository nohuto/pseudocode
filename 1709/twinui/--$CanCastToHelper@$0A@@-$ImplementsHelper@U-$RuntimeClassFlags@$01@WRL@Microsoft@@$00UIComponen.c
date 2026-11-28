/*
 * XREFs of ??$CanCastToHelper@$0A@@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIComponentUIPluginInternal@@UIComponentUIPlugin@@UIRetrieveViewCUIEventHandle@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180099DB4
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIComponentUIPluginInternal@@UIComponentUIPlugin@@UIRetrieveViewCUIEventHandle@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180099CB0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180099CB0.c)
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034080 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IComponentUIPluginInternal,IComponentUIPlugin,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase>::CanCastToHelper<0>(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IComponentUIPluginInternal,IComponentUIPlugin,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase> *this,
        const _GUID *riid,
        Microsoft::WRL::FtmBase **ppv,
        bool *a4)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IComponentUIPlugin,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase> *v4; // rcx
  int CanCastTo; // eax
  unsigned int v6; // ecx

  if ( riid->Data1 == -724964083
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_d4c9ed0d_84ed_470e_9687_b8f511207ee2.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_d4c9ed0d_84ed_470e_9687_b8f511207ee2.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_d4c9ed0d_84ed_470e_9687_b8f511207ee2.Data4[4] )
  {
    *ppv = (Microsoft::WRL::FtmBase *)this;
    return 0LL;
  }
  else
  {
    v4 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IComponentUIPlugin,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase>;
    if ( riid->Data1 == -418034343
      && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_e7154d59_82aa_44ce_ae21_21f7230a0436.Data2
      && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_e7154d59_82aa_44ce_ae21_21f7230a0436.Data4
      && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_e7154d59_82aa_44ce_ae21_21f7230a0436.Data4[4]
      || (v4 = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IComponentUIPlugin,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase> *)((char *)v4 + 8),
          riid->Data1 == -970459716)
      && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_c627f5bc_391f_403b_9af5_7f749012fddb.Data2
      && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_c627f5bc_391f_403b_9af5_7f749012fddb.Data4
      && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_c627f5bc_391f_403b_9af5_7f749012fddb.Data4[4] )
    {
      *ppv = (Microsoft::WRL::FtmBase *)v4;
      return 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(
                    (Microsoft::WRL::FtmBase *)&v4->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase>,
                    riid,
                    ppv);
      v6 = -2147467262;
      if ( CanCastTo >= 0 )
        return 0;
      return v6;
    }
  }
}
