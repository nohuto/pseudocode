/*
 * XREFs of ??1MutexGuard@TaihangCore@@QEAA@XZ @ 0x1802724E0
 * Callers:
 *     _TaihangCore::DictUdx::AddWord_::_1_::dtor$0 @ 0x180272665 (_TaihangCore--DictUdx--AddWord_--_1_--dtor$0.c)
 *     _TaihangCore::DictUdx::DeleteAll_::_1_::dtor$0 @ 0x180272E3E (_TaihangCore--DictUdx--DeleteAll_--_1_--dtor$0.c)
 *     _TaihangCore::DictUdx::Save_::_1_::dtor$0 @ 0x180273CB0 (_TaihangCore--DictUdx--Save_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall TaihangCore::MutexGuard::~MutexGuard(void **this)
{
  void *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    ReleaseMutex(v2);
    *this = 0LL;
  }
}
