/*
 * XREFs of ??$Make@VCWakeUI@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCWakeUI@@@12@XZ @ 0x1803F96DC
 * Callers:
 *     ?StartFlow@CWakeFlow@@UEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z @ 0x1803F9F90 (-StartFlow@CWakeFlow@@UEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CWakeUI@@QEAA@XZ @ 0x1803F98A4 (--0CWakeUI@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWakeUI@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803F9F40 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWakeUI@@@Detail.c)
 */

CWakeUI **__fastcall Microsoft::WRL::Details::Make<CWakeUI,>(CWakeUI **a1)
{
  CWakeUI *v2; // rax
  CWakeUI *v3; // rdi

  *a1 = 0LL;
  v2 = (CWakeUI *)operator new((DirectUI *)0x50, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v2 )
  {
    v3 = CWakeUI::CWakeUI(v2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWakeUI>::Release();
    *a1 = v3;
  }
  return a1;
}
