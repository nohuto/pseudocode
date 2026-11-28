/*
 * XREFs of ??1CVolumeInfoCache@@QEAA@XZ @ 0x180073750
 * Callers:
 *     _dynamic_atexit_destructor_for__g_volInfoCache__ @ 0x1801C4450 (_dynamic_atexit_destructor_for__g_volInfoCache__.c)
 * Callees:
 *     <none>
 */

void __fastcall CVolumeInfoCache::~CVolumeInfoCache(CVolumeInfoCache *this)
{
  if ( qword_1806BE678 )
  {
    CoTaskMemFree(qword_1806BE678);
    qword_1806BE678 = 0LL;
  }
  qword_1806BE680 = 0LL;
  qword_1806BE690 = 0LL;
}
