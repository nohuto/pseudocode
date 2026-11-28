/*
 * XREFs of sub_180001250 @ 0x180001250
 * Callers:
 *     <none>
 * Callees:
 *     ??0CVolumeInfoCache@@QEAA@XZ @ 0x1800C5BC4 (--0CVolumeInfoCache@@QEAA@XZ.c)
 */

int __fastcall sub_180001250(CVolumeInfoCache *a1)
{
  CVolumeInfoCache::CVolumeInfoCache(a1);
  return atexit((void (__cdecl *)())CVolumeInfoCache::~CVolumeInfoCache);
}
