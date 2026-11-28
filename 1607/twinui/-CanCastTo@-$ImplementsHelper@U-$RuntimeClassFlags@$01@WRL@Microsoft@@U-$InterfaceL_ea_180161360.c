/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIInitializeTrustedComponentForegroundControl@@U?$InterfaceList@UISnapComponent@@U?$InterfaceList@UIPriviledgedPositioner@@U?$InterfaceList@UIWindowManagementArrangementEvents@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180161360
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIInitializeTrustedComponentForegroundControl@@U?$InterfaceList@UISnapComponent@@U?$InterfaceList@UIPriviledgedPositioner@@U?$InterfaceList@UIWindowManagementArrangementEvents@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801612B0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@_ea_1801612B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IInitializeTrustedComponentForegroundControl,Microsoft::WRL::Details::InterfaceList<ISnapComponent,Microsoft::WRL::Details::InterfaceList<IPriviledgedPositioner,Microsoft::WRL::Details::InterfaceList<IWindowManagementArrangementEvents,Microsoft::WRL::Details::Nil>>>>,1,0>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  if ( *a2 == 1609546638
    && a2[1] == *(_DWORD *)&GUID_5fefbb8e_82c3_4ec4_93a0_05c4b9fcd4cd.Data2
    && a2[2] == *(_DWORD *)GUID_5fefbb8e_82c3_4ec4_93a0_05c4b9fcd4cd.Data4
    && a2[3] == *(_DWORD *)&GUID_5fefbb8e_82c3_4ec4_93a0_05c4b9fcd4cd.Data4[4]
    || (a1 += 8LL, *a2 == 1615877645)
    && a2[1] == *(_DWORD *)&GUID_6050560d_d11a_46ce_b59f_0418ada0b335.Data2
    && a2[2] == *(_DWORD *)GUID_6050560d_d11a_46ce_b59f_0418ada0b335.Data4
    && a2[3] == *(_DWORD *)&GUID_6050560d_d11a_46ce_b59f_0418ada0b335.Data4[4]
    || (a1 += 8LL, *a2 == 46419135)
    && a2[1] == *(_DWORD *)&GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6.Data2
    && a2[2] == *(_DWORD *)GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6.Data4
    && a2[3] == *(_DWORD *)&GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6.Data4[4] )
  {
    *a3 = a1;
  }
  else
  {
    if ( *a2 != -1515857231
      || a2[1] != *(_DWORD *)&GUID_a5a5dab1_15cb_4e67_8f79_3e2712231db9.Data2
      || a2[2] != *(_DWORD *)GUID_a5a5dab1_15cb_4e67_8f79_3e2712231db9.Data4
      || a2[3] != *(_DWORD *)&GUID_a5a5dab1_15cb_4e67_8f79_3e2712231db9.Data4[4] )
    {
      return 2147500034LL;
    }
    *a3 = a1 + 8;
  }
  return 0LL;
}
