/*
 * XREFs of ??1TokenGroup@mslib@@QEAA@XZ @ 0x1804618F4
 * Callers:
 *     ?ContainsAdministrators@TokenGroup@mslib@@QEAAJXZ @ 0x180461918 (-ContainsAdministrators@TokenGroup@mslib@@QEAAJXZ.c)
 *     _anonymous_namespace_::isAdministrator @ 0x180461A84 (_anonymous_namespace_--isAdministrator.c)
 * Callees:
 *     <none>
 */

void __fastcall mslib::TokenGroup::~TokenGroup(mslib::TokenGroup *this)
{
  _TOKEN_GROUPS *pTokenInfo; // rcx

  pTokenInfo = this->_pTokenInfo;
  if ( pTokenInfo )
  {
    LocalFree(pTokenInfo);
    this->_pTokenInfo = 0LL;
  }
}
