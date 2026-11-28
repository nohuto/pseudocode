/*
 * XREFs of ??$Make@VMsaLoginLinkHandler@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VMsaLoginLinkHandler@DataModel@SystemSettings@@@12@XZ @ 0x18023B0B8
 * Callers:
 *     ?CreateInstance@MsaLoginLinkHandler@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18023B7C0 (-CreateInstance@MsaLoginLinkHandler@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISe.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0MsaLoginLinkHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x18023B330 (--0MsaLoginLinkHandler@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::MsaLoginLinkHandler>(__int64 *a1)
{
  SystemSettings::DataModel::MsaLoginLinkHandler *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::MsaLoginLinkHandler *)operator new(
                                                           0xD0uLL,
                                                           (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::MsaLoginLinkHandler::MsaLoginLinkHandler(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
