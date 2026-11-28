/*
 * XREFs of ?_FindEntryByPidl@CTravelLog@@IEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCTravelEntry@@@Z @ 0x1803ADE6C
 * Callers:
 *     ?DeleteUrlEntry@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z @ 0x1803AC950 (-DeleteUrlEntry@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z.c)
 *     ?FindTravelEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUITravelEntry@@@Z @ 0x1803ACAC0 (-FindTravelEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUITravelEntry@@@.c)
 *     ?TravelToUrl@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z @ 0x1803ADAC0 (-TravelToUrl@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z.c)
 * Callees:
 *     ?ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x18007321C (-ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 *     ?CanInvoke@CTravelEntry@@QEAAHPEAUIUnknown@@H@Z @ 0x18018F2E8 (-CanInvoke@CTravelEntry@@QEAAHPEAUIUnknown@@H@Z.c)
 */

__int64 __fastcall CTravelLog::_FindEntryByPidl(
        CTravelLog *this,
        struct IUnknown *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        struct CTravelEntry **a4)
{
  __int64 v4; // rbx
  BOOL v8; // edi

  v4 = *((_QWORD *)this + 7);
  v8 = 1;
  while ( 1 )
  {
    if ( !v4 )
    {
      *a4 = 0LL;
      return 2147500037LL;
    }
    if ( (unsigned int)CTravelEntry::CanInvoke((CTravelEntry *)v4, a2, v8)
      && (unsigned int)ILIsEqualIncludingHiddenEx(a3, *(const struct _ITEMIDLIST_RELATIVE **)(v4 + 56), 0xFFFFFFFF) )
    {
      break;
    }
    v8 = v8 && *(_DWORD *)(v4 + 36) == 2;
    v4 = *(_QWORD *)(v4 + 128);
  }
  *a4 = (struct CTravelEntry *)v4;
  return 0LL;
}
