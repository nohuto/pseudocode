/*
 * XREFs of ??1CVolumeInfoCache@@QEAA@XZ @ 0x1800C5B94
 * Callers:
 *     j_??1CVolumeInfoCache@@QEAA@XZ @ 0x180187BC0 (j_--1CVolumeInfoCache@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CVolumeInfoCache::~CVolumeInfoCache(CVolumeInfoCache *this)
{
  if ( qword_18070D8A8 )
  {
    CoTaskMemFree(qword_18070D8A8);
    qword_18070D8A8 = 0LL;
  }
  qword_18070D8B0 = 0LL;
  qword_18070D8C0 = 0LL;
}
