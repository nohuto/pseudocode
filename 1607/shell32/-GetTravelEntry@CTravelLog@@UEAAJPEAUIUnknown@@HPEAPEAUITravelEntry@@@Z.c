/*
 * XREFs of ?GetTravelEntry@CTravelLog@@UEAAJPEAUIUnknown@@HPEAPEAUITravelEntry@@@Z @ 0x180049780
 * Callers:
 *     ?Next@CEnumEntry@@UEAAJKPEAPEAUITravelLogEntry@@PEAK@Z @ 0x1803AD470 (-Next@CEnumEntry@@UEAAJKPEAPEAUITravelLogEntry@@PEAK@Z.c)
 *     ?SetBase@CEnumEntry@@QEAAXXZ @ 0x1803AD778 (-SetBase@CEnumEntry@@QEAAXXZ.c)
 *     ?Skip@CEnumEntry@@UEAAJK@Z @ 0x1803AD830 (-Skip@CEnumEntry@@UEAAJK@Z.c)
 * Callees:
 *     ?_FindEntryByOffset@CTravelLog@@IEAAJPEAUIUnknown@@HPEAPEAVCTravelEntry@@@Z @ 0x180049818 (-_FindEntryByOffset@CTravelLog@@IEAAJPEAUIUnknown@@HPEAPEAVCTravelEntry@@@Z.c)
 */

__int64 __fastcall CTravelLog::GetTravelEntry(CTravelLog *this, struct IUnknown *a2, int a3, struct ITravelEntry **a4)
{
  int v5; // edi
  int EntryByOffset; // eax
  int v7; // ecx
  __int64 v9; // rax
  void *that; // [rsp+48h] [rbp+20h] BYREF

  if ( a4 )
    *a4 = 0LL;
  v5 = 0;
  if ( a3 == -2147483647 )
  {
    a3 = -1;
    v5 = 1;
  }
  if ( !a3 && (v9 = *((_QWORD *)this + 5)) != 0 && *(_DWORD *)(v9 + 36) == 3 )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    EntryByOffset = CTravelLog::_FindEntryByOffset(this, a2, a3, (struct CTravelEntry **)&that);
    v7 = EntryByOffset;
    if ( v5 && EntryByOffset >= 0 )
    {
      if ( *((_DWORD *)that + 9) != 3 )
        EntryByOffset = -2147467259;
      v7 = EntryByOffset;
    }
    if ( a4 && v7 >= 0 )
      return (unsigned int)QISearch(that, &stru_180587580, &GUID_f46edb3b_bc2f_11d0_9412_00aa00a3ebd3, (void **)a4);
  }
  return (unsigned int)v7;
}
