/*
 * XREFs of ?Skip@CEnumEntry@@UEAAJK@Z @ 0x1803182C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTravelEntry@CTravelLog@@UEAAJPEAUIUnknown@@HPEAPEAUITravelEntry@@@Z @ 0x1800A5250 (-GetTravelEntry@CTravelLog@@UEAAJPEAUIUnknown@@HPEAPEAUITravelEntry@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumEntry::Skip(CEnumEntry *this, unsigned int a2)
{
  int TravelEntry; // esi
  unsigned int v3; // edi
  int v4; // r15d
  int i; // r14d
  int v8; // ecx
  int v9; // r8d
  int v10; // r8d
  struct ITravelEntry *v11; // rcx
  struct ITravelEntry *v13; // [rsp+20h] [rbp-38h] BYREF

  TravelEntry = 0;
  v3 = 0;
  v4 = *((_DWORD *)this + 3) & 0x20;
  for ( i = *((_DWORD *)this + 3) & 1; v3 < a2; ++v3 )
  {
    v8 = *((_DWORD *)this + 4);
    v9 = *((_DWORD *)this + 5);
    if ( v4 )
      v10 = v8 + v9;
    else
      v10 = v9 - v8;
    if ( v10 || i )
    {
      TravelEntry = CTravelLog::GetTravelEntry(*((CTravelLog **)this + 3), *((struct IUnknown **)this + 4), v10, &v13);
      if ( TravelEntry < 0 )
        break;
      v11 = v13;
      ++*((_DWORD *)this + 4);
      ((void (__fastcall *)(struct ITravelEntry *))v11->lpVtbl->Release)(v11);
    }
    else
    {
      --v3;
      *((_DWORD *)this + 4) = v8 + 1;
    }
  }
  if ( v3 != a2 )
    return 1;
  return (unsigned int)TravelEntry;
}
