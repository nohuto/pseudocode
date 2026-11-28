/*
 * XREFs of ?SetBase@CEnumEntry@@QEAAXXZ @ 0x180315D80
 * Callers:
 *     ?Init@CEnumEntry@@QEAAXPEAVCTravelLog@@PEAUIUnknown@@KK@Z @ 0x18031561C (-Init@CEnumEntry@@QEAAXPEAVCTravelLog@@PEAUIUnknown@@KK@Z.c)
 *     ?Reset@CEnumEntry@@UEAAJXZ @ 0x180315D40 (-Reset@CEnumEntry@@UEAAJXZ.c)
 * Callees:
 *     ?GetTravelEntry@CTravelLog@@UEAAJPEAUIUnknown@@HPEAPEAUITravelEntry@@@Z @ 0x180080FF0 (-GetTravelEntry@CTravelLog@@UEAAJPEAUIUnknown@@HPEAPEAUITravelEntry@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEnumEntry::SetBase(CEnumEntry *this)
{
  int v2; // ecx
  struct ITravelEntry *v3; // rcx
  struct ITravelEntry *v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_DWORD *)this + 3);
  if ( (v2 & 0x30) == 0x30 )
  {
    *((_DWORD *)this + 5) = -1;
    while ( (int)CTravelLog::GetTravelEntry(
                   *((CTravelLog **)this + 3),
                   *((struct IUnknown **)this + 4),
                   *((_DWORD *)this + 5),
                   &v4) >= 0 )
    {
      v3 = v4;
      --*((_DWORD *)this + 5);
      ((void (__fastcall *)(struct ITravelEntry *))v3->lpVtbl->Release)(v3);
    }
    ++*((_DWORD *)this + 5);
  }
  else if ( (v2 & 1) == 0 )
  {
    *((_DWORD *)this + 5) = (v2 & 0x10) != 0 ? -1 : 1;
  }
}
