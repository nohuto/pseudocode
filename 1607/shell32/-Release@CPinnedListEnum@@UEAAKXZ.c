/*
 * XREFs of ?Release@CPinnedListEnum@@UEAAKXZ @ 0x180035EA0
 * Callers:
 *     ?EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x180043360 (-EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIEnumFullIDList@@@WRL@Microsoft@@IEAAKXZ @ 0x18008FD84 (-InternalRelease@-$ComPtr@UIEnumFullIDList@@@WRL@Microsoft@@IEAAKXZ.c)
 * Callees:
 *     ??_GCPinnedListEnum@@AEAAPEAXI@Z @ 0x1800360F4 (--_GCPinnedListEnum@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CPinnedListEnum::Release(CPinnedListEnum *this, unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
    CPinnedListEnum::`scalar deleting destructor'(this, a2);
  return v2;
}
