/*
 * XREFs of _anonymous_namespace_::isAdministrator @ 0x1800B63FC
 * Callers:
 *     _anonymous_namespace_::queryLockdownMode @ 0x1800B6320 (_anonymous_namespace_--queryLockdownMode.c)
 *     _anonymous_namespace_::isAssignedAccessUser @ 0x1800B66AC (_anonymous_namespace_--isAssignedAccessUser.c)
 * Callees:
 *     ?ContainsAdministrators@TokenGroup@mslib@@QEAAJXZ @ 0x1800B6448 (-ContainsAdministrators@TokenGroup@mslib@@QEAAJXZ.c)
 *     ?Init@TokenGroup@mslib@@QEAAJPEAX@Z @ 0x1800B64E8 (-Init@TokenGroup@mslib@@QEAAJPEAX@Z.c)
 *     ??1TokenGroup@mslib@@QEAA@XZ @ 0x1800B6580 (--1TokenGroup@mslib@@QEAA@XZ.c)
 */

bool __fastcall anonymous_namespace_::isAdministrator(void *TokenHandle)
{
  bool v1; // bl
  mslib::TokenGroup tokenGroups; // [rsp+38h] [rbp+10h] BYREF

  tokenGroups._pTokenInfo = 0LL;
  v1 = mslib::TokenGroup::Init(&tokenGroups, TokenHandle) < 0
    || mslib::TokenGroup::ContainsAdministrators(&tokenGroups) != 1;
  mslib::TokenGroup::~TokenGroup((SP<unsigned char,SP_HLOCAL<unsigned char> > *)&tokenGroups);
  return v1;
}
