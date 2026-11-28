/*
 * XREFs of ?Release@CPinnedListEnum@@UEAAKXZ @ 0x180112420
 * Callers:
 *     ?EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x180113880 (-EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIEnumFullIDList@@@WRL@Microsoft@@IEAAKXZ @ 0x180113F14 (-InternalRelease@-$ComPtr@UIEnumFullIDList@@@WRL@Microsoft@@IEAAKXZ.c)
 * Callees:
 *     ??_GCPinnedListEnum@@AEAAPEAXI@Z @ 0x18011266C (--_GCPinnedListEnum@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CPinnedListEnum::Release(CPinnedListEnum *this, unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
    CPinnedListEnum::`scalar deleting destructor'(this, a2);
  return v2;
}
