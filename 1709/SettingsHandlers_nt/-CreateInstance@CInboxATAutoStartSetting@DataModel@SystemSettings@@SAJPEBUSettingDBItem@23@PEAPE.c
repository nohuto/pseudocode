/*
 * XREFs of ?CreateInstance@CInboxATAutoStartSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18007A660
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0CInboxATAutoStartSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180079F48 (--0CInboxATAutoStartSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInboxATAutoStartSetting::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // ebp
  SystemSettings::DataModel::CInboxATAutoStartSetting *started; // rbx
  SystemSettings::DataModel::CInboxATAutoStartSetting *v6; // rax
  SystemSettings::DataModel::CInboxATAutoStartSetting *v7; // rdi

  v4 = -2147024882;
  started = 0LL;
  v6 = (SystemSettings::DataModel::CInboxATAutoStartSetting *)operator new(
                                                                0x108uLL,
                                                                (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0x108uLL);
    started = SystemSettings::DataModel::CInboxATAutoStartSetting::CInboxATAutoStartSetting(v7);
    if ( started )
    {
      if ( a1 )
        *((_QWORD *)started + 12) = *((_QWORD *)a1 + 5);
      *((_QWORD *)started + 13) = a1;
      v4 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CInboxATAutoStartSetting *, GUID *, struct SystemSettings::DataModel::ISettingItem **))started)(
             started,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
    }
  }
  if ( started )
    (*(void (__fastcall **)(SystemSettings::DataModel::CInboxATAutoStartSetting *))(*(_QWORD *)started + 16LL))(started);
  return v4;
}
