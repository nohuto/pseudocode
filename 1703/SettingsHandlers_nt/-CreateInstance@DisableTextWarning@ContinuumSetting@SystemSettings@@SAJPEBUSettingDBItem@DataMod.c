/*
 * XREFs of ?CreateInstance@DisableTextWarning@ContinuumSetting@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801E22F0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0DisableTextWarning@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x1801E11D0 (--0DisableTextWarning@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::DisableTextWarning::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::ContinuumSetting::DisableTextWarning *v5; // rax
  SystemSettings::ContinuumSetting::DisableTextWarning *v6; // rax
  SystemSettings::ContinuumSetting::DisableTextWarning *v7; // rbx

  v4 = -2147024882;
  v5 = (SystemSettings::ContinuumSetting::DisableTextWarning *)operator new(
                                                                 0xE8uLL,
                                                                 (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = SystemSettings::ContinuumSetting::DisableTextWarning::DisableTextWarning(v5);
    v7 = v6;
    if ( v6 )
    {
      if ( a1 )
        *((_QWORD *)v6 + 10) = *((_QWORD *)a1 + 5);
      *((_QWORD *)v6 + 11) = a1;
      v4 = (**(__int64 (__fastcall ***)(SystemSettings::ContinuumSetting::DisableTextWarning *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v6)(
             v6,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
      (*(void (__fastcall **)(SystemSettings::ContinuumSetting::DisableTextWarning *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return v4;
}
