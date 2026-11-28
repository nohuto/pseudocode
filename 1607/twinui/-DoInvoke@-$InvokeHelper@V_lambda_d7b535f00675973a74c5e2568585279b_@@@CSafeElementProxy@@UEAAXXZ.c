/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_d7b535f00675973a74c5e2568585279b_@@@CSafeElementProxy@@UEAAXXZ @ 0x1804F7870
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18002CC14 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     WPP_SF_ @ 0x180293524 (WPP_SF_.c)
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x1803F1CC4 (--$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z.c)
 */

int __fastcall CSafeElementProxy::InvokeHelper<_lambda_d7b535f00675973a74c5e2568585279b_>::DoInvoke(__int64 a1)
{
  PVOID *v2; // rax
  void *v3; // rcx
  DirectUI::Element *v5; // [rsp+30h] [rbp+8h] BYREF

  LODWORD(v2) = ElementCast<DirectUI::Element>(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL), (__int64 *)&v5);
  if ( (int)v2 >= 0 )
  {
    v2 = (PVOID *)DirectUI::HAllocAndZero((DirectUI *)0x20);
    if ( v2 )
    {
      v2[1] = 0LL;
      v2[1] = (PVOID)SharingUIRefreshEvent::FetchCompleted;
      DirectUI::Element::_PostEvent(v5, (struct DirectUI::Event *)v2, 33784);
      v2 = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        LODWORD(v2) = WPP_SF_(
                        *((_QWORD *)WPP_GLOBAL_Control + 12),
                        0x17u,
                        &WPP_a44ad9502dbd36de79428c7b465b3151_Traceguids);
      }
    }
  }
  v3 = *(void **)(a1 + 24);
  if ( v3 )
    LODWORD(v2) = SetEvent(v3);
  return (int)v2;
}
