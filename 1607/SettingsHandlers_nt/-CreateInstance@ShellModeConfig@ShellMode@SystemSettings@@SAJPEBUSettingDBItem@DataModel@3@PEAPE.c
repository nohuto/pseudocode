/*
 * XREFs of ?CreateInstance@ShellModeConfig@ShellMode@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180090830
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0ShellModeConfig@ShellMode@SystemSettings@@QEAA@XZ @ 0x180090404 (--0ShellModeConfig@ShellMode@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeConfig::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::ShellMode::ShellModeConfig *v5; // rax
  SystemSettings::ShellMode::ShellModeConfig *v6; // rax
  SystemSettings::ShellMode::ShellModeConfig *v7; // rbx

  v4 = -2147024882;
  v5 = (SystemSettings::ShellMode::ShellModeConfig *)operator new(
                                                       0x118uLL,
                                                       (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = SystemSettings::ShellMode::ShellModeConfig::ShellModeConfig(v5);
    v7 = v6;
    if ( v6 )
    {
      if ( a1 )
        *((_QWORD *)v6 + 10) = *((_QWORD *)a1 + 5);
      *((_QWORD *)v6 + 11) = a1;
      v4 = (**(__int64 (__fastcall ***)(SystemSettings::ShellMode::ShellModeConfig *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v6)(
             v6,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
      (*(void (__fastcall **)(SystemSettings::ShellMode::ShellModeConfig *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return v4;
}
