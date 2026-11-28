/*
 * XREFs of ?CreateInstance@CPowerDuration@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801A2FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CPowerDuration@DataModel@SystemSettings@@QEAA@XZ @ 0x1801A2C78 (--0CPowerDuration@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPowerDuration::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::DataModel::CPowerDuration *v5; // rax
  SystemSettings::DataModel::CPowerDuration *v6; // rax
  SystemSettings::DataModel::CPowerDuration *v7; // rbx

  v4 = -2147024882;
  v5 = (SystemSettings::DataModel::CPowerDuration *)operator new(0x128uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = SystemSettings::DataModel::CPowerDuration::CPowerDuration(v5);
    v7 = v6;
    if ( v6 )
    {
      if ( a1 )
        *((_QWORD *)v6 + 10) = *((_QWORD *)a1 + 5);
      *((_QWORD *)v6 + 11) = a1;
      v4 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CPowerDuration *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v6)(
             v6,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
      (*(void (__fastcall **)(SystemSettings::DataModel::CPowerDuration *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return v4;
}
