/*
 * XREFs of ?_PostSimpleEvent@FlowUIBase@@IEAAXVUID@@@Z @ 0x1804F2B78
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_c7441d9f82d1d6c562ddd4763737fe37_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x1804F03D0 (-DoInvoke@-$InvokeHelper@V_lambda_c7441d9f82d1d6c562ddd4763737fe37_@@@SimpleTimer@DirectUI@@UEAA.c)
 *     ?DoInvoke@?$InvokeHelper@V_lambda_80f102d5c2fe5a3ae53eeb4fc25c9af8_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x1804F7760 (-DoInvoke@-$InvokeHelper@V_lambda_80f102d5c2fe5a3ae53eeb4fc25c9af8_@@@SimpleTimer@DirectUI@@UEAA.c)
 *     ?DoInvoke@?$InvokeHelper@V_lambda_db9a1952b5af127d69b64b9f6f3a420d_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x1804F7920 (-DoInvoke@-$InvokeHelper@V_lambda_db9a1952b5af127d69b64b9f6f3a420d_@@@SimpleTimer@DirectUI@@UEAA.c)
 *     ?DoInvoke@?$InvokeHelper@V_lambda_fe9a4a6ff1de506518fa69b3dbac4fc3_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x1804F7980 (-DoInvoke@-$InvokeHelper@V_lambda_fe9a4a6ff1de506518fa69b3dbac4fc3_@@@SimpleTimer@DirectUI@@UEAA.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18002CC14 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

void __fastcall FlowUIBase::_PostSimpleEvent(DirectUI::Element *a1, __int64 a2)
{
  struct DirectUI::Event *v3; // rax

  v3 = (struct DirectUI::Event *)DirectUI::HAllocAndZero((DirectUI *)0x20);
  if ( v3 )
  {
    *((_QWORD *)v3 + 1) = 0LL;
    *((_QWORD *)v3 + 1) = a2;
    DirectUI::Element::_PostEvent(a1, v3, 33784);
  }
}
