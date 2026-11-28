/*
 * XREFs of ??0CVolumeInfoCache@@QEAA@XZ @ 0x180073780
 * Callers:
 *     _dynamic_initializer_for__g_volInfoCache__ @ 0x1800013E0 (_dynamic_initializer_for__g_volInfoCache__.c)
 * Callees:
 *     <none>
 */

CVolumeInfoCache *__fastcall CVolumeInfoCache::CVolumeInfoCache(CVolumeInfoCache *this)
{
  CVolumeInfoCache *result; // rax

  InitializeSRWLock(&g_volInfoCache);
  result = (CVolumeInfoCache *)&g_volInfoCache;
  qword_1806BE678 = 0LL;
  qword_1806BE680 = 0LL;
  qword_1806BE688 = 0LL;
  qword_1806BE690 = 0LL;
  return result;
}
