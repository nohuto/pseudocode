/*
 * XREFs of ??0CMappingData@@QEAA@XZ @ 0x1801814B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CMappingData *__fastcall CMappingData::CMappingData(CMappingData *this)
{
  *(_BYTE *)this = 0;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  return this;
}
