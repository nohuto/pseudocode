/*
 * XREFs of ?CreateInstance@CInboxATAutoStartSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180068E30
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CInboxATAutoStartSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180068C80 (--0CInboxATAutoStartSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInboxATAutoStartSetting::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::DataModel::CInboxATAutoStartSetting *v5; // rax
  SystemSettings::DataModel::CInboxATAutoStartSetting *started; // rax
  SystemSettings::DataModel::CInboxATAutoStartSetting *v7; // rbx

  v4 = -2147024882;
  v5 = (SystemSettings::DataModel::CInboxATAutoStartSetting *)operator new(
                                                                0xF8uLL,
                                                                (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    started = SystemSettings::DataModel::CInboxATAutoStartSetting::CInboxATAutoStartSetting(v5);
    v7 = started;
    if ( started )
    {
      if ( a1 )
        *((_QWORD *)started + 10) = *((_QWORD *)a1 + 5);
      *((_QWORD *)started + 11) = a1;
      v4 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CInboxATAutoStartSetting *, GUID *, struct SystemSettings::DataModel::ISettingItem **))started)(
             started,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
      (*(void (__fastcall **)(SystemSettings::DataModel::CInboxATAutoStartSetting *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return v4;
}
