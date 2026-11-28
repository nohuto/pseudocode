/*
 * XREFs of ?CreateInstance@CSubsidyUnlockSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18009D150
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0CSubsidyUnlockSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18009C004 (--0CSubsidyUnlockSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSubsidyUnlockSetting::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::DataModel::CSubsidyUnlockSetting *v5; // rbx
  SystemSettings::DataModel::CSubsidyUnlockSetting *v6; // rax

  v4 = -2147024882;
  v5 = 0LL;
  v6 = (SystemSettings::DataModel::CSubsidyUnlockSetting *)operator new(
                                                             0x3D0uLL,
                                                             (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v5 = SystemSettings::DataModel::CSubsidyUnlockSetting::CSubsidyUnlockSetting(v6);
    if ( v5 )
    {
      if ( a1 )
        *((_QWORD *)v5 + 24) = *((_QWORD *)a1 + 5);
      *((_QWORD *)v5 + 25) = a1;
      v4 = (**((__int64 (__fastcall ***)(__int64, GUID *, struct SystemSettings::DataModel::ISettingItem **))v5 + 12))(
             (__int64)v5 + 96,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
    }
  }
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*((_QWORD *)v5 + 12) + 16LL))((__int64)v5 + 96);
  return v4;
}
