/*
 * XREFs of ?QueryInterface@CDataSetting@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800111D0
 * Callers:
 *     ?CreateInstance@ShellModeToggle@ShellMode@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180011D90 (-CreateInstance@ShellModeToggle@ShellMode@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPE.c)
 *     ?QueryInterface@CDataSetting@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180040B60 (-QueryInterface@CDataSetting@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDataSetting@DataModel@SystemSettings@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180040B70 (-QueryInterface@CDataSetting@DataModel@SystemSettings@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDataSetting@DataModel@SystemSettings@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180040B80 (-QueryInterface@CDataSetting@DataModel@SystemSettings@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDataSetting@DataModel@SystemSettings@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180040B90 (-QueryInterface@CDataSetting@DataModel@SystemSettings@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDataSetting@DataModel@SystemSettings@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180040BA0 (-QueryInterface@CDataSetting@DataModel@SystemSettings@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?AddRef@CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@UEAAKXZ @ 0x1800112F0 (-AddRef@CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UISettingItemTelemetry@DataModel@SystemSettings@@U?$InterfaceList@UISettingsAppNotification@DataModel@SystemSettings@@U?$InterfaceList@UISettingItem2@DataModel@SystemSettings@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18005E6C8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceList@UISetting.c)
 *     InlineIsEqualGUID @ 0x1800681B0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDataSetting::QueryInterface(
        SystemSettings::DataModel::CDataSetting *this,
        const struct _GUID *a2,
        SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime **a3)
{
  unsigned int v3; // ebx
  const struct _GUID *v4; // r9
  int CanCastTo; // edi
  SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime *v6; // rcx
  unsigned int (__fastcall *v7)(SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime *__hidden); // rax
  SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime *v9; // r10

  v3 = 0;
  v4 = a2;
  *a3 = 0LL;
  if ( *(_QWORD *)&a2->Data1 == __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4]
    || a2->Data1 == -1350114592
    && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data2
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4[4] )
  {
    *a3 = this;
    (*(void (__fastcall **)(SystemSettings::DataModel::CDataSetting *, const struct _GUID *, SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime **, const struct _GUID *))(*(_QWORD *)this + 8LL))(
      this,
      a2,
      a3,
      a2);
    return v3;
  }
  if ( a2->Data1 == 1086339020
    && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_40c037cc_d8bf_489e_8697_d66baa3221bf.Data2
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_40c037cc_d8bf_489e_8697_d66baa3221bf.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_40c037cc_d8bf_489e_8697_d66baa3221bf.Data4[4] )
  {
    *a3 = this;
LABEL_8:
    CanCastTo = 0;
    goto LABEL_9;
  }
  if ( InlineIsEqualGUID(a2, &GUID_00000038_0000_0000_c000_000000000046) )
  {
    *a3 = v9;
    goto LABEL_8;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,1,0>::CanCastTo(
                (char *)v9 + 8,
                v4);
  if ( CanCastTo >= 0 )
  {
LABEL_9:
    v6 = *a3;
    v7 = *(unsigned int (__fastcall **)(SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime *__hidden))(*(_QWORD *)*a3 + 8LL);
    if ( v7 == SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime::AddRef )
      SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime::AddRef(v6);
    else
      ((void (__fastcall *)(SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime *, unsigned int (__fastcall *)(SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime *__hidden), SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime **, const struct _GUID *))v7)(
        v6,
        SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime::AddRef,
        a3,
        v4);
  }
  return (unsigned int)CanCastTo;
}
