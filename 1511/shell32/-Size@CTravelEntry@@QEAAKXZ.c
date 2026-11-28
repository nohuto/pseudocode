/*
 * XREFs of ?Size@CTravelEntry@@QEAAKXZ @ 0x180119A14
 * Callers:
 *     ?UpdateEntry@CTravelLog@@UEAAJPEAUIUnknown@@HH@Z @ 0x1801191B0 (-UpdateEntry@CTravelLog@@UEAAJPEAUIUnknown@@HH@Z.c)
 *     ?AddEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x180119260 (-AddEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z.c)
 *     ?InsertEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@H0PEAPEAU3@@Z @ 0x1803396C0 (-InsertEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@H0PEAPEAU3@@Z.c)
 *     ?_DeleteFrameSetEntry@CTravelLog@@IEAAXPEAUIUnknown@@PEAVCTravelEntry@@@Z @ 0x18033A5A4 (-_DeleteFrameSetEntry@CTravelLog@@IEAAXPEAUIUnknown@@PEAVCTravelEntry@@@Z.c)
 * Callees:
 *     ILGetSizeAndDepth @ 0x18010A2A0 (ILGetSizeAndDepth.c)
 */

__int64 __fastcall CTravelEntry::Size(CTravelEntry *this)
{
  unsigned int v2; // ebx
  _WORD *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx

  v2 = 144;
  v3 = (_WORD *)*((_QWORD *)this + 7);
  if ( v3 )
    v2 = ILGetSizeAndDepth(v3, 0LL) + 144;
  v4 = (void *)*((_QWORD *)this + 8);
  if ( v4 )
    v2 += GlobalSize(v4);
  v5 = (void *)*((_QWORD *)this + 10);
  if ( v5 )
    v2 += LocalSize(v5);
  v6 = (void *)*((_QWORD *)this + 11);
  if ( v6 )
    v2 += LocalSize(v6);
  return v2;
}
