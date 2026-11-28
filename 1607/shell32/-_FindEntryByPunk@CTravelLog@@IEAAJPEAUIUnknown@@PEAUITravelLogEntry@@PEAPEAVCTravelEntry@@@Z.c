/*
 * XREFs of ?_FindEntryByPunk@CTravelLog@@IEAAJPEAUIUnknown@@PEAUITravelLogEntry@@PEAPEAVCTravelEntry@@@Z @ 0x1803ADF10
 * Callers:
 *     ?DeleteEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@@Z @ 0x1803AC7E0 (-DeleteEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@@Z.c)
 *     ?InsertEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@H0PEAPEAU3@@Z @ 0x1803AD010 (-InsertEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@H0PEAPEAU3@@Z.c)
 *     ?TravelToEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@@Z @ 0x1803ADA60 (-TravelToEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@@Z.c)
 * Callees:
 *     ?CanInvoke@CTravelEntry@@QEAAHPEAUIUnknown@@H@Z @ 0x18018F2E8 (-CanInvoke@CTravelEntry@@QEAAHPEAUIUnknown@@H@Z.c)
 *     SHIsSameObject @ 0x18029CEB8 (SHIsSameObject.c)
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
  if ( (unsigned int)SHIsSameObject(a3, *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 5)) )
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
      if ( (unsigned int)CTravelEntry::CanInvoke((CTravelEntry *)v4, a2, v9)
        && (unsigned int)SHIsSameObject((int (__fastcall ***)(_QWORD, GUID *, __int64 *))v4, a3) )
      {
        break;
      }
      v9 = v9 && *(_DWORD *)(v4 + 36) == 2;
      v4 = *(_QWORD *)(v4 + 128);
    }
    *a4 = (struct CTravelEntry *)v4;
  }
  return 0LL;
}
