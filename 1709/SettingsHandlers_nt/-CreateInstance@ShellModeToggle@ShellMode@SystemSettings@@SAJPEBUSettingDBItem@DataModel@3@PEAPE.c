/*
 * XREFs of ?CreateInstance@ShellModeToggle@ShellMode@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18000E390
 * Callers:
 *     GetSetting @ 0x18000E2C0 (GetSetting.c)
 * Callees:
 *     ?QueryInterface@CDataSetting@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000EAC0 (-QueryInterface@CDataSetting@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CDataSetting@DataModel@SystemSettings@@UEAAKXZ @ 0x18000EB60 (-Release@CDataSetting@DataModel@SystemSettings@@UEAAKXZ.c)
 *     ??$Make@VShellModeToggle@ShellMode@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VShellModeToggle@ShellMode@SystemSettings@@@12@XZ @ 0x18001FB44 (--$Make@VShellModeToggle@ShellMode@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VShe.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeToggle::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // edi
  SystemSettings::DataModel::CDataSetting *v5; // rcx
  __int64 (__fastcall *v6)(SystemSettings::DataModel::CDataSetting *__hidden, const struct _GUID *, void **); // rax
  unsigned int Interface; // eax
  SystemSettings::DataModel::CDataSetting *v8; // rcx
  void (*v9)(void); // rax
  SystemSettings::DataModel::CDataSetting *v11; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::ShellMode::ShellModeToggle,>(&v11);
  v5 = v11;
  if ( v11 )
  {
    if ( a1 )
    {
      *((_QWORD *)v11 + 12) = *((_QWORD *)a1 + 5);
      v5 = v11;
    }
    *((_QWORD *)v5 + 13) = a1;
    v6 = **(__int64 (__fastcall ***)(SystemSettings::DataModel::CDataSetting *__hidden, const struct _GUID *, void **))v11;
    if ( v6 == SystemSettings::DataModel::CDataSetting::QueryInterface )
      Interface = SystemSettings::DataModel::CDataSetting::QueryInterface(
                    v11,
                    &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
                    (void **)a2);
    else
      Interface = v6(v11, &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf, (void **)a2);
    v8 = v11;
    v4 = Interface;
    if ( v11 )
    {
      v11 = 0LL;
      v9 = *(void (**)(void))(*(_QWORD *)v8 + 16LL);
      if ( (char *)v9 == (char *)SystemSettings::DataModel::CDataSetting::Release )
        SystemSettings::DataModel::CDataSetting::Release(v8);
      else
        v9();
    }
  }
  return v4;
}
