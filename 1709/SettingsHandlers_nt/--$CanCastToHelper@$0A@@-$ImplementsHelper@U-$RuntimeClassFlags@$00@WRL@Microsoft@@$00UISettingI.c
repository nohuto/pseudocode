/*
 * XREFs of ??$CanCastToHelper@$0A@@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UISettingItemTelemetry@DataModel@SystemSettings@@UISettingsAppNotification@56@UISettingItem2@56@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800509FC
 * Callers:
 *     ?QueryInterface@CDataSetting@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000EAC0 (-QueryInterface@CDataSetting@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISettingItem@DataModel@SystemSettings@@UISettingItemTelemetry@56@UISettingsAppNotification@56@UISettingItem2@56@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISettingItem@DataModel@SystemSettings@@UISettingItemTelemetry@56@UISettingsAppNotification@56@UISettingItem2@56@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800503C4 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISettingItem@Dat.c)
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057510 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::CanCastToHelper<0>(
        char *a1,
        __int64 a2,
        void **a3)
{
  char *v4; // rcx
  int CanCastTo; // eax
  unsigned int v7; // ecx

  if ( *(_DWORD *)a2 == 2096227863
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_7cf1e617_fe1e_48ef_8962_40a425d21d7e.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_7cf1e617_fe1e_48ef_8962_40a425d21d7e.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_7cf1e617_fe1e_48ef_8962_40a425d21d7e.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    v4 = a1 + 8;
    if ( *(_DWORD *)a2 == -537641508
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_dff43ddc_7d1d_4899_94c5_a2a06e177712.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_dff43ddc_7d1d_4899_94c5_a2a06e177712.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_dff43ddc_7d1d_4899_94c5_a2a06e177712.Data4[4]
      || (v4 += 8, *(_DWORD *)a2 == 844573081)
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_32572999_399d_40ff_a423_3595b4dc993b.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_32572999_399d_40ff_a423_3595b4dc993b.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_32572999_399d_40ff_a423_3595b4dc993b.Data4[4] )
    {
      *a3 = v4;
      return 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v4 + 8), (const struct _GUID *)a2, a3);
      v7 = -2147467262;
      if ( CanCastTo >= 0 )
        return 0;
      return v7;
    }
  }
}
