/*
 * XREFs of ?CreateInstance@CWifiAdapterProperties@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800A31C0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0CWifiAdapterProperties@DataModel@SystemSettings@@QEAA@XZ @ 0x1800A2FEC (--0CWifiAdapterProperties@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CWifiAdapterProperties::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::DataModel::CWifiAdapterProperties *v5; // rbx
  SystemSettings::DataModel::CWifiAdapterProperties *v6; // rax

  v4 = -2147024882;
  v5 = 0LL;
  v6 = (SystemSettings::DataModel::CWifiAdapterProperties *)operator new(
                                                              0x5E8uLL,
                                                              (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v5 = SystemSettings::DataModel::CWifiAdapterProperties::CWifiAdapterProperties(v6);
    if ( v5 )
    {
      if ( a1 )
        *((_QWORD *)v5 + 16) = *((_QWORD *)a1 + 5);
      *((_QWORD *)v5 + 17) = a1;
      v4 = (**((__int64 (__fastcall ***)(__int64, GUID *, struct SystemSettings::DataModel::ISettingItem **))v5 + 4))(
             (__int64)v5 + 32,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
    }
  }
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*((_QWORD *)v5 + 4) + 16LL))((__int64)v5 + 32);
  return v4;
}
