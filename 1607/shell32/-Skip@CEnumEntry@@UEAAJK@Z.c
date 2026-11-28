/*
 * XREFs of ?Skip@CEnumEntry@@UEAAJK@Z @ 0x1803AD830
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTravelEntry@CTravelLog@@UEAAJPEAUIUnknown@@HPEAPEAUITravelEntry@@@Z @ 0x180049780 (-GetTravelEntry@CTravelLog@@UEAAJPEAUIUnknown@@HPEAPEAUITravelEntry@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumEntry::Skip(CEnumEntry *this, unsigned int a2)
{
  int TravelEntry; // esi
  unsigned int v4; // edi
  int v6; // eax
  int v7; // ecx
  __int64 v8; // r14
  __int64 v9; // r15
  int v10; // ecx
  int v11; // r8d
  int v12; // r8d
  struct ITravelEntry *v13; // rcx
  struct ITravelEntry *v15; // [rsp+20h] [rbp-38h] BYREF

  TravelEntry = 0;
  v4 = 0;
  v6 = (*((unsigned __int8 *)this + 12) >> 5) & 1;
  v7 = *((_BYTE *)this + 12) & 1;
  if ( a2 )
  {
    v8 = v6;
    v9 = v7;
    do
    {
      v10 = *((_DWORD *)this + 4);
      v11 = *((_DWORD *)this + 5);
      if ( v8 )
        v12 = v10 + v11;
      else
        v12 = v11 - v10;
      if ( v12 || v9 )
      {
        TravelEntry = CTravelLog::GetTravelEntry(*((CTravelLog **)this + 3), *((struct IUnknown **)this + 4), v12, &v15);
        if ( TravelEntry < 0 )
          break;
        v13 = v15;
        ++*((_DWORD *)this + 4);
        ((void (__fastcall *)(struct ITravelEntry *))v13->lpVtbl->Release)(v13);
      }
      else
      {
        --v4;
        *((_DWORD *)this + 4) = v10 + 1;
      }
      ++v4;
    }
    while ( v4 < a2 );
  }
  if ( v4 != a2 )
    return 1;
  return (unsigned int)TravelEntry;
}
