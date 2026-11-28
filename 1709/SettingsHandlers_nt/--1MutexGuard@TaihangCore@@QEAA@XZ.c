/*
 * XREFs of ??1MutexGuard@TaihangCore@@QEAA@XZ @ 0x18022DCB4
 * Callers:
 *     _TaihangCore::DictUdx::AddWord_::_1_::dtor$0 @ 0x18022DE33 (_TaihangCore--DictUdx--AddWord_--_1_--dtor$0.c)
 *     _TaihangCore::DictUdx::DeleteAll_::_1_::dtor$0 @ 0x18022E5FC (_TaihangCore--DictUdx--DeleteAll_--_1_--dtor$0.c)
 *     ?Save@DictUdx@TaihangCore@@UEAA_NXZ @ 0x18022F0C0 (-Save@DictUdx@TaihangCore@@UEAA_NXZ.c)
 *     _TaihangCore::DictUdx::Save_::_1_::dtor$0 @ 0x18022F1F3 (_TaihangCore--DictUdx--Save_--_1_--dtor$0.c)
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
