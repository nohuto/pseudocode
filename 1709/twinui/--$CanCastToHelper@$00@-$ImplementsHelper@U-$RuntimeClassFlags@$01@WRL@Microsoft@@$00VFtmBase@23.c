/*
 * XREFs of ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00VFtmBase@23@UIApplicationTargetingTracker@@UISyncIAMEventHandler@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180099790
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIApplicationTargetingTracker@@UISyncIAMEventHandler@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180099690 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180099690.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase,IApplicationTargetingTracker,ISyncIAMEventHandler>::CanCastToHelper<1>(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase,IApplicationTargetingTracker,ISyncIAMEventHandler> *this,
        const _GUID *riid,
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase,IApplicationTargetingTracker,ISyncIAMEventHandler> **ppv,
        bool *a4)
{
  unsigned int v5; // ecx
  int v6; // eax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationTargetingTracker,ISyncIAMEventHandler> *v7; // r9

  if ( *(_QWORD *)&riid->Data1 == __PAIR64__(
                                    *(unsigned int *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data2,
                                    -1796592748)
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4[4] )
  {
    *ppv = this;
    return 0LL;
  }
  v5 = 0;
  if ( riid->Data1 == 3
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4] )
  {
    v6 = 1;
    *ppv = this;
  }
  else
  {
    v6 = 0;
  }
  if ( v6 )
    return 0LL;
  v7 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationTargetingTracker,ISyncIAMEventHandler>;
  if ( riid->Data1 == -1192657627
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_b8e97d25_4032_4a8e_9521_528efa5f4459.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_b8e97d25_4032_4a8e_9521_528efa5f4459.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_b8e97d25_4032_4a8e_9521_528efa5f4459.Data4[4] )
  {
    *ppv = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase,IApplicationTargetingTracker,ISyncIAMEventHandler> *)v7;
  }
  else if ( riid->Data1 == -1668681785
         && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_9c89efc7_3c2d_4913_897f_dd317f677138.Data2
         && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_9c89efc7_3c2d_4913_897f_dd317f677138.Data4
         && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_9c89efc7_3c2d_4913_897f_dd317f677138.Data4[4] )
  {
    *ppv = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase,IApplicationTargetingTracker,ISyncIAMEventHandler> *)&v7->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISyncIAMEventHandler>;
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v5;
}
