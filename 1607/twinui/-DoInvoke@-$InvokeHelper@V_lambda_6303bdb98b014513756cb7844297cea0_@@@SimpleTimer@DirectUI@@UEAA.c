/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_6303bdb98b014513756cb7844297cea0_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x1804F4360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DirectUI::SimpleTimer::InvokeHelper<_lambda_6303bdb98b014513756cb7844297cea0_>::DoInvoke(__int64 a1)
{
  DirectUI::Element *v1[5]; // [rsp+20h] [rbp-28h] BYREF

  v1[0] = *(DirectUI::Element **)(a1 + 8);
  v1[2] = 0LL;
  v1[3] = 0LL;
  v1[1] = (DirectUI::Element *)ProgressTile::PerformDelayedAction;
  DirectUI::Element::FireEvent(v1[0], (struct DirectUI::Event *)v1, 1, 0);
}
