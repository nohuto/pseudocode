/*
 * XREFs of ?Clone@CEnumEntry@@UEAAJPEAPEAUIEnumTravelLogEntry@@@Z @ 0x1803147B0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Init@CEnumEntry@@QEAAXPEAVCTravelLog@@PEAUIUnknown@@KK@Z @ 0x18031561C (-Init@CEnumEntry@@QEAAXPEAVCTravelLog@@PEAUIUnknown@@KK@Z.c)
 */

__int64 __fastcall CEnumEntry::Clone(CEnumEntry *this, struct IEnumTravelLogEntry **a2)
{
  unsigned int v4; // edi
  CEnumEntry *v5; // rbx

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = (CEnumEntry *)DirectUI::HAllocAndZero((DirectUI *)0x28);
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *(_QWORD *)v5 = &CEnumEntry::`vftable';
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    CEnumEntry::Init(
      v5,
      *((struct CTravelLog **)this + 3),
      *((struct IUnknown **)this + 4),
      *((_DWORD *)this + 4),
      *((_DWORD *)this + 3));
    v4 = 0;
    *a2 = (struct IEnumTravelLogEntry *)v5;
  }
  return v4;
}
