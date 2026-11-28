/*
 * XREFs of ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18047B3E8
 * Callers:
 *     ?UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ @ 0x180043440 (-UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ.c)
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x18014FFB0 (-Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180479150 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180479430 (-Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CPinnedList::_DoNotifyPinListChange(
        CPinnedList *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        unsigned int a3)
{
  __int16 dwItem1; // [rsp+20h] [rbp-38h] BYREF
  int dwItem1_2; // [rsp+22h] [rbp-36h]
  __int16 dwItem1_6; // [rsp+26h] [rbp-32h]
  int v9; // [rsp+28h] [rbp-30h]

  if ( !*((_DWORD *)this + 14) )
  {
    dwItem1_6 = 0;
    v9 = 0;
    dwItem1_2 = 15;
    dwItem1 = 10;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
  }
  (*(void (__fastcall **)(CPinnedList *, const struct _ITEMIDLIST_ABSOLUTE *, _QWORD))(*(_QWORD *)this + 56LL))(
    this,
    a2,
    a3);
}
