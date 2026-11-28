/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_63e8ebfa0a225d174f0540ad4b78040b_@@@CSafeElementProxy@@UEAAXXZ @ 0x1804C9860
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18002CC14 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x1803F1CC4 (--$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z.c)
 */

void __fastcall CSafeElementProxy::InvokeHelper<_lambda_63e8ebfa0a225d174f0540ad4b78040b_>::DoInvoke(__int64 a1)
{
  struct DirectUI::Event *v2; // rax
  void *v3; // rcx
  DirectUI::Element *v4; // [rsp+30h] [rbp+8h] BYREF

  if ( (int)ElementCast<DirectUI::Element>(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL), (__int64 *)&v4) >= 0 )
  {
    v2 = (struct DirectUI::Event *)DirectUI::HAllocAndZero((DirectUI *)0x20);
    if ( v2 )
    {
      *((_QWORD *)v2 + 1) = 0LL;
      *((_QWORD *)v2 + 1) = SettingsUIEvent::AppCommandsRetrieved;
      DirectUI::Element::_PostEvent(v4, v2, 33784);
    }
  }
  v3 = *(void **)(a1 + 24);
  if ( v3 )
    SetEvent(v3);
}
