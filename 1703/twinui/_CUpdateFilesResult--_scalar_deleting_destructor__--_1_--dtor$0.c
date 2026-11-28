/*
 * XREFs of _CUpdateFilesResult::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1803A7259
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CUpdateFilesResult::_scalar_deleting_destructor__::_1_::dtor_0(__int64 a1, __int64 a2)
{
  CThreadRefTaker::~CThreadRefTaker(*(CSTARequiringThreadRefTaker **)(a2 + 64));
}
