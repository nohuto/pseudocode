/*
 * XREFs of _anonymous_namespace_::isAdministrator @ 0x180185BE8
 * Callers:
 *     _anonymous_namespace_::queryLockdownMode @ 0x180185AD4 (_anonymous_namespace_--queryLockdownMode.c)
 *     _anonymous_namespace_::isAssignedAccessUser @ 0x180185DC8 (_anonymous_namespace_--isAssignedAccessUser.c)
 * Callees:
 *     ??1TokenGroup@mslib@@QEAA@XZ @ 0x180047820 (--1TokenGroup@mslib@@QEAA@XZ.c)
 *     ?ContainsAdministrators@TokenGroup@mslib@@QEAAJXZ @ 0x180185C38 (-ContainsAdministrators@TokenGroup@mslib@@QEAAJXZ.c)
 *     ?Init@TokenGroup@mslib@@QEAAJPEAX@Z @ 0x180185CE0 (-Init@TokenGroup@mslib@@QEAAJPEAX@Z.c)
 */

bool __fastcall anonymous_namespace_::isAdministrator(void *a1)
{
  bool v1; // bl
  void *v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  v1 = mslib::TokenGroup::Init((mslib::TokenGroup *)&v3, a1) < 0
    || (unsigned int)mslib::TokenGroup::ContainsAdministrators((mslib::TokenGroup *)&v3) != 1;
  mslib::TokenGroup::~TokenGroup(&v3);
  return v1;
}
