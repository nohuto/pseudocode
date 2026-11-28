/*
 * XREFs of ?_FindEntryByPunk@CTravelLog@@IEAAJPEAUIUnknown@@PEAUITravelLogEntry@@PEAPEAVCTravelEntry@@@Z @ 0x1803164DC
 * Callers:
 *     ?DeleteEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@@Z @ 0x180314DE0 (-DeleteEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@@Z.c)
 *     ?InsertEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@H0PEAPEAU3@@Z @ 0x180315660 (-InsertEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@H0PEAPEAU3@@Z.c)
 *     ?TravelToEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@@Z @ 0x180316070 (-TravelToEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@@Z.c)
 * Callees:
 *     ?CanInvoke@CTravelEntry@@QEAAHPEAUIUnknown@@H@Z @ 0x18031474C (-CanInvoke@CTravelEntry@@QEAAHPEAUIUnknown@@H@Z.c)
 *     SHIsSameObject @ 0x180492AC8 (SHIsSameObject.c)
 */

__int64 __fastcall CTravelLog::_FindEntryByPunk(
        CTravelLog *this,
        struct IUnknown *a2,
        struct ITravelLogEntry *a3,
        struct CTravelEntry **a4)
{
  __int64 v4; // rbx
  BOOL v9; // esi

  v4 = *((_QWORD *)this + 7);
  v9 = 1;
  if ( (unsigned int)SHIsSameObject(a3, *((_QWORD *)this + 5)) )
  {
    *a4 = (struct CTravelEntry *)*((_QWORD *)this + 5);
  }
  else
  {
    while ( 1 )
    {
      if ( !v4 )
      {
        *a4 = 0LL;
        return 2147500037LL;
      }
      if ( (unsigned int)CTravelEntry::CanInvoke((CTravelEntry *)v4, a2, v9) && (unsigned int)SHIsSameObject(v4, a3) )
        break;
      v9 = v9 && *(_DWORD *)(v4 + 36) == 2;
      v4 = *(_QWORD *)(v4 + 128);
    }
    *a4 = (struct CTravelEntry *)v4;
  }
  return 0LL;
}
