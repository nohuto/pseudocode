/*
 * XREFs of ??$Make@VCCachedFileUpdateManager@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCachedFileUpdateManager@@@12@XZ @ 0x18048B250
 * Callers:
 *     _lambda_a4e116048591eb4bf1c48ebc3241e8c5_::operator() @ 0x18048CE50 (_lambda_a4e116048591eb4bf1c48ebc3241e8c5_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCachedFileUpdateManager@@QEAA@XZ @ 0x18048C15C (--0CCachedFileUpdateManager@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UICachedFileUpdateManager@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18048FF60 (-Release@-$RuntimeClass@U-$InterfaceList@VCFilePicker@@U-$InterfaceList@UICachedFil_ea_18048FF60.c)
 */

CCachedFileUpdateManager **__fastcall Microsoft::WRL::Details::Make<CCachedFileUpdateManager>(
        CCachedFileUpdateManager **a1)
{
  CCachedFileUpdateManager *v2; // rax
  CCachedFileUpdateManager *updated; // rdi

  *a1 = 0LL;
  v2 = (CCachedFileUpdateManager *)operator new(0x160uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    updated = CCachedFileUpdateManager::CCachedFileUpdateManager(v2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CFilePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::ICachedFileUpdateManager,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release((char *)*a1 + 16);
    *a1 = updated;
  }
  return a1;
}
