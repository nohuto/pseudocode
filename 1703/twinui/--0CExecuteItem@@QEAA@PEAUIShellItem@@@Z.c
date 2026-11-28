/*
 * XREFs of ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1804AD74C
 * Callers:
 *     _anonymous_namespace_::s_ExecuteUriScheme @ 0x1801959E0 (_anonymous_namespace_--s_ExecuteUriScheme.c)
 *     _lambda_7f891267008f91857a71cd52d09bf81e_::operator() @ 0x180197940 (_lambda_7f891267008f91857a71cd52d09bf81e_--operator().c)
 *     _lambda_209598155c50607f51ba742ec2ad40fc_::operator() @ 0x1801FBD00 (_lambda_209598155c50607f51ba742ec2ad40fc_--operator().c)
 *     _lambda_505a8942f2d525dd488b6e92becd0c96_::operator() @ 0x1802397C8 (_lambda_505a8942f2d525dd488b6e92becd0c96_--operator().c)
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x1804F0F20 (-_LaunchMoSet@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?_InitMembers@CExecuteItem@@AEAAXXZ @ 0x1804AE114 (-_InitMembers@CExecuteItem@@AEAAXXZ.c)
 */

void __fastcall CExecuteItem::CExecuteItem(CExecuteItem *this, IShellItem *pItem)
{
  SHCreateShellItemArrayFromShellItem(pItem, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)&this->_pItems);
  CExecuteItem::_InitMembers(this);
}
