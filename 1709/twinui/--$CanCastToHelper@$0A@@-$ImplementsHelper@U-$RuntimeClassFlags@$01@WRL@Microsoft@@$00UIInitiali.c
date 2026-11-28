/*
 * XREFs of ??$CanCastToHelper@$0A@@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIInitializeTrustedComponentForegroundControl@@UISnapComponent@@UIPriviledgedPositioner@@UIWindowManagementArrangementEvents@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180072DD0
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIInitializeTrustedComponentForegroundControl@@UISnapComponent@@UIPriviledgedPositioner@@UIWindowManagementArrangementEvents@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180072CA0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180072CA0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::CanCastToHelper<0>(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  if ( riid->Data1 == 1609546638
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_5fefbb8e_82c3_4ec4_93a0_05c4b9fcd4cd.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_5fefbb8e_82c3_4ec4_93a0_05c4b9fcd4cd.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_5fefbb8e_82c3_4ec4_93a0_05c4b9fcd4cd.Data4[4]
    || (this = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents> *)((char *)this + 8),
        riid->Data1 == 1615877645)
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_6050560d_d11a_46ce_b59f_0418ada0b335.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_6050560d_d11a_46ce_b59f_0418ada0b335.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_6050560d_d11a_46ce_b59f_0418ada0b335.Data4[4]
    || (this = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents> *)((char *)this + 8),
        riid->Data1 == 46419135)
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6.Data4[4] )
  {
    *ppv = this;
  }
  else
  {
    if ( riid->Data1 != -1515857231
      || *(_DWORD *)&riid->Data2 != *(_DWORD *)&GUID_a5a5dab1_15cb_4e67_8f79_3e2712231db9.Data2
      || *(_DWORD *)riid->Data4 != *(_DWORD *)GUID_a5a5dab1_15cb_4e67_8f79_3e2712231db9.Data4
      || *(_DWORD *)&riid->Data4[4] != *(_DWORD *)&GUID_a5a5dab1_15cb_4e67_8f79_3e2712231db9.Data4[4] )
    {
      return 2147500034LL;
    }
    *ppv = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>;
  }
  return 0LL;
}
