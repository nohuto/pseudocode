/*
 * XREFs of ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1805786E4
 * Callers:
 *     _anonymous_namespace_::s_ExecuteUriScheme @ 0x18028165C (_anonymous_namespace_--s_ExecuteUriScheme.c)
 *     _lambda_7f891267008f91857a71cd52d09bf81e_::operator() @ 0x180282EE4 (_lambda_7f891267008f91857a71cd52d09bf81e_--operator().c)
 *     _lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_::operator() @ 0x180300758 (_lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_--operator().c)
 *     _lambda_505a8942f2d525dd488b6e92becd0c96_::operator() @ 0x1803364B8 (_lambda_505a8942f2d525dd488b6e92becd0c96_--operator().c)
 *     ?Execute@CDualModeAppOpen@@UEAAJXZ @ 0x1803EE840 (-Execute@CDualModeAppOpen@@UEAAJXZ.c)
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x1805B8FD4 (-_LaunchMoSet@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?_InitMembers@CExecuteItem@@AEAAXXZ @ 0x1801EE09C (-_InitMembers@CExecuteItem@@AEAAXXZ.c)
 */

CExecuteItem *__fastcall CExecuteItem::CExecuteItem(CExecuteItem *this, IShellItem *psi)
{
  SHCreateShellItemArrayFromShellItem(psi, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)this + 21);
  CExecuteItem::_InitMembers(this);
  return this;
}
