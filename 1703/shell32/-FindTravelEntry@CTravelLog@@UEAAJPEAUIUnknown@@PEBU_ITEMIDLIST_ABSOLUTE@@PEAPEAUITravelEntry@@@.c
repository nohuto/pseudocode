/*
 * XREFs of ?FindTravelEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUITravelEntry@@@Z @ 0x180317510
 * Callers:
 *     ?FindTravelEntryWithUrl@CTravelLog@@UEAAJPEAUIUnknown@@IPEAGPEAPEAUITravelEntry@@@Z @ 0x180317570 (-FindTravelEntryWithUrl@CTravelLog@@UEAAJPEAUIUnknown@@IPEAGPEAPEAUITravelEntry@@@Z.c)
 * Callees:
 *     ?_FindEntryByPidl@CTravelLog@@IEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCTravelEntry@@@Z @ 0x180318890 (-_FindEntryByPidl@CTravelLog@@IEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCTravelEntry@@.c)
 */

HRESULT __fastcall CTravelLog::FindTravelEntry(
        CTravelLog *this,
        struct IUnknown *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        struct ITravelEntry **a4)
{
  struct CTravelEntry *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = (struct CTravelEntry *)*((_QWORD *)this + 7);
  CTravelLog::_FindEntryByPidl(this, a2, a3, &v6);
  if ( v6 )
    return QISearch(v6, &stru_1804F4A50, &GUID_f46edb3b_bc2f_11d0_9412_00aa00a3ebd3, (void **)a4);
  *a4 = 0LL;
  return -2147467259;
}
