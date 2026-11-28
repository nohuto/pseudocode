/*
 * XREFs of sub_180352AB0 @ 0x180352AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall sub_180352AB0(__int64 a1, _QWORD *a2)
{
  if ( !a2 )
    return -2147467261;
  *a2 = 0LL;
  return DirectUI::ElementProvider::DoInvoke((DirectUI::ElementProvider *)(a1 - 280), 25, *(_QWORD *)(a1 + 64), a2);
}
