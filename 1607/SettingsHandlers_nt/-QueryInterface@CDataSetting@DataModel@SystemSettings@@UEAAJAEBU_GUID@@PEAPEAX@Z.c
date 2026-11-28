/*
 * XREFs of ?QueryInterface@CDataSetting@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000EF10
 * Callers:
 *     ?CreateInstance@ShellModeToggle@ShellMode@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18000ECB0 (-CreateInstance@ShellModeToggle@ShellMode@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPE.c)
 *     ?QueryInterface@CDataSetting@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003FF40 (-QueryInterface@CDataSetting@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDataSetting@DataModel@SystemSettings@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003FF50 (-QueryInterface@CDataSetting@DataModel@SystemSettings@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDataSetting@DataModel@SystemSettings@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003FF60 (-QueryInterface@CDataSetting@DataModel@SystemSettings@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDataSetting@DataModel@SystemSettings@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003FF70 (-QueryInterface@CDataSetting@DataModel@SystemSettings@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDataSetting@DataModel@SystemSettings@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003FF80 (-QueryInterface@CDataSetting@DataModel@SystemSettings@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?AddRef@CDataSetting@DataModel@SystemSettings@@UEAAKXZ @ 0x18000F0D0 (-AddRef@CDataSetting@DataModel@SystemSettings@@UEAAKXZ.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x18000F310 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UISettingItem2@DataModel@SystemSettings@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18000F340 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceList@UISetting.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDataSetting::QueryInterface(
        SystemSettings::DataModel::CDataSetting *this,
        const struct _GUID *a2,
        void **a3)
{
  unsigned int v3; // ebx
  const struct _GUID *v4; // rcx
  SystemSettings::DataModel::CDataSetting *v5; // r8
  SystemSettings::DataModel::CDataSetting **v6; // r11
  const struct _GUID *v7; // rcx
  const struct _GUID *v8; // rcx
  SystemSettings::DataModel::CDataSetting *v9; // r8
  SystemSettings::DataModel::CDataSetting **v10; // r11
  const struct _GUID *v11; // rcx
  SystemSettings::DataModel::CDataSetting *v12; // r8
  const struct _GUID *v13; // rcx
  SystemSettings::DataModel::CDataSetting *v14; // r8
  SystemSettings::DataModel::CDataSetting *v15; // r8
  __int64 v16; // r9
  int CanCastTo; // eax
  unsigned int (__fastcall *v19)(SystemSettings::DataModel::CDataSetting *__hidden); // rdx

  v3 = 0;
  *a3 = 0LL;
  if ( (unsigned int)InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || (unsigned int)InlineIsEqualGUID(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v6 = v5;
    v19 = *(unsigned int (__fastcall **)(SystemSettings::DataModel::CDataSetting *__hidden))(*(_QWORD *)v5 + 8LL);
    if ( v19 != SystemSettings::DataModel::CDataSetting::AddRef )
      goto LABEL_12;
    SystemSettings::DataModel::CDataSetting::AddRef(v5);
    return 0LL;
  }
  else
  {
    if ( (unsigned int)InlineIsEqualGUID(v7, &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf) )
    {
      *v10 = v9;
    }
    else if ( (unsigned int)InlineIsEqualGUID(v8, &GUID_00000038_0000_0000_c000_000000000046) )
    {
      *v10 = v12;
    }
    else
    {
      if ( (unsigned int)InlineIsEqualGUID(v11, &GUID_7cf1e617_fe1e_48ef_8962_40a425d21d7e) )
      {
        *v10 = v14;
        CanCastTo = 0;
      }
      else if ( (unsigned int)InlineIsEqualGUID(v13, &GUID_dff43ddc_7d1d_4899_94c5_a2a06e177712) )
      {
        *v10 = v15;
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                      (char *)v15 + 8,
                      v16,
                      v10);
      }
      v3 = CanCastTo;
      if ( CanCastTo < 0 )
        return v3;
    }
    v19 = *(unsigned int (__fastcall **)(SystemSettings::DataModel::CDataSetting *__hidden))(*(_QWORD *)*v10 + 8LL);
    if ( v19 != SystemSettings::DataModel::CDataSetting::AddRef )
    {
LABEL_12:
      ((void (*)(void))v19)();
      return v3;
    }
    SystemSettings::DataModel::CDataSetting::AddRef(*v10);
    return v3;
  }
}
