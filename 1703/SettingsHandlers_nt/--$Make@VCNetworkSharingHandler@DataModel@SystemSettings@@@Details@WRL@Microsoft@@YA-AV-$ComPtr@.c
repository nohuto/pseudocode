/*
 * XREFs of ??$Make@VCNetworkSharingHandler@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNetworkSharingHandler@DataModel@SystemSettings@@@12@XZ @ 0x1800AD978
 * Callers:
 *     ?CreateInstance@CNetworkSharingHandler@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800AE1C0 (-CreateInstance@CNetworkSharingHandler@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CNetworkSharingHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x1800ADB88 (--0CNetworkSharingHandler@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CNetworkSharingHandler>(__int64 a1)
{
  SystemSettings::DataModel::CNetworkSharingHandler *v2; // rax
  __int64 v3; // rdi

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::DataModel::CNetworkSharingHandler *)operator new(
                                                              0x340uLL,
                                                              (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CNetworkSharingHandler::CNetworkSharingHandler(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16LL))(*(_QWORD *)a1 + 32LL);
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
