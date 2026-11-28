/*
 * XREFs of ??$Make@VCWifiAdapterProperties@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCWifiAdapterProperties@DataModel@SystemSettings@@@12@XZ @ 0x1800A7AD0
 * Callers:
 *     ?CreateInstance@CWifiAdapterProperties@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800A7D10 (-CreateInstance@CWifiAdapterProperties@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CWifiAdapterProperties@DataModel@SystemSettings@@QEAA@XZ @ 0x1800A7B34 (--0CWifiAdapterProperties@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CWifiAdapterProperties>(__int64 a1)
{
  SystemSettings::DataModel::CWifiAdapterProperties *v2; // rax
  __int64 v3; // rdi

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::DataModel::CWifiAdapterProperties *)operator new(
                                                              0x5D8uLL,
                                                              (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CWifiAdapterProperties::CWifiAdapterProperties(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16LL))(*(_QWORD *)a1 + 32LL);
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
