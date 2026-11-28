/*
 * XREFs of ?CreateInstance@ShellModeTaskbarTabletModeAutohide@ShellMode@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180094EA0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0ShellModeTaskbarTabletModeAutohide@ShellMode@SystemSettings@@QEAA@XZ @ 0x18009496C (--0ShellModeTaskbarTabletModeAutohide@ShellMode@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeTaskbarTabletModeAutohide::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::ShellMode::ShellModeTaskbarTabletModeAutohide *v5; // rbx
  SystemSettings::ShellMode::ShellModeTaskbarTabletModeAutohide *v6; // rax

  v4 = -2147024882;
  v5 = 0LL;
  v6 = (SystemSettings::ShellMode::ShellModeTaskbarTabletModeAutohide *)operator new(
                                                                          0xD8uLL,
                                                                          (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v5 = SystemSettings::ShellMode::ShellModeTaskbarTabletModeAutohide::ShellModeTaskbarTabletModeAutohide(v6);
    if ( v5 )
    {
      if ( a1 )
        *((_QWORD *)v5 + 12) = *((_QWORD *)a1 + 5);
      *((_QWORD *)v5 + 13) = a1;
      v4 = (**(__int64 (__fastcall ***)(SystemSettings::ShellMode::ShellModeTaskbarTabletModeAutohide *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v5)(
             v5,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
    }
  }
  if ( v5 )
    (*(void (__fastcall **)(SystemSettings::ShellMode::ShellModeTaskbarTabletModeAutohide *))(*(_QWORD *)v5 + 16LL))(v5);
  return v4;
}
