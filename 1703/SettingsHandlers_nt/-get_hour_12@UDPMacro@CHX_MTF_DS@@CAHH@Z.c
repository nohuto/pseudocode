/*
 * XREFs of ?get_hour_12@UDPMacro@CHX_MTF_DS@@CAHH@Z @ 0x180161CE0
 * Callers:
 *     _lambda_1b4f2a9e4572bec6ec186236a2e23003_::operator() @ 0x1801328B4 (_lambda_1b4f2a9e4572bec6ec186236a2e23003_--operator().c)
 *     _lambda_24967731db41ea1abfaee90f759e96ff_::operator() @ 0x1801329CC (_lambda_24967731db41ea1abfaee90f759e96ff_--operator().c)
 *     _lambda_3e8b58e38ddb8843ec48b59c9280f7bf_::operator() @ 0x180132A84 (_lambda_3e8b58e38ddb8843ec48b59c9280f7bf_--operator().c)
 *     _lambda_ed1082761fb3b523de6462602c699c9e_::operator() @ 0x180133120 (_lambda_ed1082761fb3b523de6462602c699c9e_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CHX_MTF_DS::UDPMacro::get_hour_12(int a1)
{
  if ( a1 > 12 )
    a1 %= 12;
  return (unsigned int)a1;
}
