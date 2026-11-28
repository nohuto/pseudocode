/*
 * XREFs of DirectUI::SimpleTimer::InvokeHelper__lambda_6303bdb98b014513756cb7844297cea0___::DoInvoke @ 0x18040B160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DirectUI::SimpleTimer::InvokeHelper__lambda_6303bdb98b014513756cb7844297cea0___::DoInvoke(__int64 a1)
{
  struct DirectUI::Event v1; // [rsp+20h] [rbp-28h] BYREF

  v1.peTarget = *(DirectUI::Element **)(a1 + 8);
  *(_QWORD *)&v1.fHandled = 0LL;
  *(_QWORD *)&v1.fUIAHandled = 0LL;
  v1.uidType = ProgressTile::PerformDelayedAction;
  DirectUI::Element::FireEvent(v1.peTarget, &v1, 1, 0);
}
