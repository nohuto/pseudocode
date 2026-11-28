/*
 * XREFs of ??$Make@VCFileSavePickerUI@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileSavePickerUI@@@12@AEAVWeakRef@12@@Z @ 0x18045F768
 * Callers:
 *     ?RuntimeClassInitialize@CFileSavePickerActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@PEBGPEAUHSTRING__@@W4HostedActivationType@@@Z @ 0x180469FE8 (-RuntimeClassInitialize@CFileSavePickerActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@PEBGPEAU.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFileSavePickerUI@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x180460EFC (--0CFileSavePickerUI@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$MixIn@VCFileSavePickerUI@@VCFileSavePickerUIBase@@$00@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180469640 (-Release@-$RuntimeClass@U-$InterfaceList@U-$MixIn@VCFileSavePickerUI@@VCFileSavePickerUIBase@@$0.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CFileSavePickerUI,Microsoft::WRL::WeakRef &>(
        __int64 *a1,
        const struct AgileGitPtr *a2)
{
  void *v4; // rbx
  AgileGitPtr *v5; // rax
  __int64 v6; // rbx
  char v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = AgileGitPtr::AgileGitPtr((AgileGitPtr *)&v8, a2);
    v6 = CFileSavePickerUI::CFileSavePickerUI(v4, v5);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::MixIn<CFileSavePickerUI,CFileSavePickerUIBase,1>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(*a1);
    *a1 = v6;
  }
  return a1;
}
