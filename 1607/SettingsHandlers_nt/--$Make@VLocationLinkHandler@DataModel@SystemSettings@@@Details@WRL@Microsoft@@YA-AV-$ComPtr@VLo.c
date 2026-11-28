/*
 * XREFs of ??$Make@VLocationLinkHandler@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLocationLinkHandler@DataModel@SystemSettings@@@12@XZ @ 0x18023B058
 * Callers:
 *     ?CreateInstance@LocationLinkHandler@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18023B730 (-CreateInstance@LocationLinkHandler@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISe.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0LocationLinkHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x18023B2D0 (--0LocationLinkHandler@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::LocationLinkHandler>(__int64 *a1)
{
  SystemSettings::DataModel::LocationLinkHandler *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::LocationLinkHandler *)operator new(
                                                           0xD0uLL,
                                                           (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::LocationLinkHandler::LocationLinkHandler(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
