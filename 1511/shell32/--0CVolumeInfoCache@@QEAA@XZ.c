/*
 * XREFs of ??0CVolumeInfoCache@@QEAA@XZ @ 0x1800C5BC4
 * Callers:
 *     sub_180001250 @ 0x180001250 (sub_180001250.c)
 * Callees:
 *     <none>
 */

CVolumeInfoCache *__fastcall CVolumeInfoCache::CVolumeInfoCache(CVolumeInfoCache *this)
{
  CVolumeInfoCache *result; // rax

  InitializeSRWLock((PSRWLOCK)g_spProcessEvent.Data4);
  result = (CVolumeInfoCache *)g_spProcessEvent.Data4;
  qword_18070D8A8 = 0LL;
  qword_18070D8B0 = 0LL;
  qword_18070D8B8 = 0LL;
  qword_18070D8C0 = 0LL;
  return result;
}
