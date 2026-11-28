/*
 * XREFs of ?CreateInstance@PowerMode@ContinuumSetting@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18022AF60
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0PowerMode@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x180229DE4 (--0PowerMode@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::PowerMode::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::ContinuumSetting::PowerMode *v5; // rax
  SystemSettings::ContinuumSetting::PowerMode *v6; // rax
  SystemSettings::ContinuumSetting::PowerMode *v7; // rbx

  v4 = -2147024882;
  v5 = (SystemSettings::ContinuumSetting::PowerMode *)operator new(
                                                        0xF0uLL,
                                                        (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = SystemSettings::ContinuumSetting::PowerMode::PowerMode(v5);
    v7 = v6;
    if ( v6 )
    {
      if ( a1 )
        *((_QWORD *)v6 + 10) = *((_QWORD *)a1 + 5);
      *((_QWORD *)v6 + 11) = a1;
      v4 = (**(__int64 (__fastcall ***)(SystemSettings::ContinuumSetting::PowerMode *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v6)(
             v6,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
      (*(void (__fastcall **)(SystemSettings::ContinuumSetting::PowerMode *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return v4;
}
