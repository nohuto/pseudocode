/*
 * XREFs of ?RemoveSelf@CTravelEntry@@QEAAXXZ @ 0x180339E60
 * Callers:
 *     ?UpdateEntry@CTravelLog@@UEAAJPEAUIUnknown@@HH@Z @ 0x1801191B0 (-UpdateEntry@CTravelLog@@UEAAJPEAUIUnknown@@HH@Z.c)
 *     ?_DeleteFrameSetEntry@CTravelLog@@IEAAXPEAUIUnknown@@PEAVCTravelEntry@@@Z @ 0x18033A5A4 (-_DeleteFrameSetEntry@CTravelLog@@IEAAXPEAUIUnknown@@PEAVCTravelEntry@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTravelEntry::RemoveSelf(CTravelEntry *this)
{
  __int64 v1; // rdx
  __int64 v2; // rdx

  v1 = *((_QWORD *)this + 16);
  if ( v1 )
    *(_QWORD *)(v1 + 120) = *((_QWORD *)this + 15);
  v2 = *((_QWORD *)this + 15);
  if ( v2 )
    *(_QWORD *)(v2 + 128) = *((_QWORD *)this + 16);
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  CTravelEntry::Release(this);
}
