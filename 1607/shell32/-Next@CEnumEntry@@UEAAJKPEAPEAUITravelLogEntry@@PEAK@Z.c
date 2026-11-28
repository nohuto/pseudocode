/*
 * XREFs of ?Next@CEnumEntry@@UEAAJKPEAPEAUITravelLogEntry@@PEAK@Z @ 0x1803AD470
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTravelEntry@CTravelLog@@UEAAJPEAUIUnknown@@HPEAPEAUITravelEntry@@@Z @ 0x180049780 (-GetTravelEntry@CTravelLog@@UEAAJPEAUIUnknown@@HPEAPEAUITravelEntry@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumEntry::Next(CEnumEntry *this, unsigned int a2, struct ITravelLogEntry **a3, unsigned int *a4)
{
  unsigned int v4; // eax
  unsigned __int8 v6; // cl
  int TravelEntry; // ebp
  int v8; // ecx
  int v9; // eax
  __int64 v13; // rbx
  __int64 v14; // r15
  __int64 v15; // r12
  int v16; // ecx
  int v17; // r8d
  int v18; // r8d
  struct ITravelEntry *v19; // rcx
  struct ITravelEntry *v21; // [rsp+20h] [rbp-48h] BYREF

  v6 = *((_BYTE *)this + 12);
  v4 = v6;
  TravelEntry = 0;
  v8 = v6 & 1;
  v9 = (v4 >> 5) & 1;
  if ( a4 )
    *a4 = 0;
  v13 = 0LL;
  if ( a2 )
  {
    v14 = v9;
    v15 = v8;
    do
    {
      v16 = *((_DWORD *)this + 4);
      v17 = *((_DWORD *)this + 5);
      if ( v14 )
        v18 = v16 + v17;
      else
        v18 = v17 - v16;
      if ( v18 || v15 )
      {
        TravelEntry = CTravelLog::GetTravelEntry(*((CTravelLog **)this + 3), *((struct IUnknown **)this + 4), v18, &v21);
        if ( TravelEntry < 0 )
          break;
        v19 = v21;
        ++*((_DWORD *)this + 4);
        ((void (__fastcall *)(struct ITravelEntry *, GUID *, struct ITravelLogEntry **))v19->lpVtbl->QueryInterface)(
          v19,
          &GUID_7ebfdd87_ad18_11d3_a4c5_00c04f72d6b8,
          &a3[v13]);
        ((void (__fastcall *)(struct ITravelEntry *))v21->lpVtbl->Release)(v21);
      }
      else
      {
        LODWORD(v13) = v13 - 1;
        *((_DWORD *)this + 4) = v16 + 1;
      }
      v13 = (unsigned int)(v13 + 1);
    }
    while ( (unsigned int)v13 < a2 );
  }
  if ( a4 )
    *a4 = v13;
  if ( (_DWORD)v13 != a2 )
  {
    TravelEntry = 1;
    if ( (unsigned int)v13 < a2 )
      memset_0(&a3[v13], 0, 8LL * (a2 - (unsigned int)v13));
  }
  return (unsigned int)TravelEntry;
}
