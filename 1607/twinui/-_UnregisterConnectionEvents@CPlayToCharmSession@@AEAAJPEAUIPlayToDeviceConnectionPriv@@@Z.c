/*
 * XREFs of ?_UnregisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x1804E9764
 * Callers:
 *     ?OnConnectionStateChange@CPlayToCharmSession@@UEAAJXZ @ 0x1804E6680 (-OnConnectionStateChange@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?OnError@CPlayToCharmSession@@UEAAJXZ @ 0x1804E69D0 (-OnError@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?Stop@CPlayToCharmSession@@UEAAJXZ @ 0x1804E7E40 (-Stop@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x1804E8834 (-_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_RegisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@PEAW4PlayToDeviceConnectionStatePriv@@@Z @ 0x1804E934C (-_RegisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@PEAW4PlayT.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlayToCharmSession::_UnregisterConnectionEvents(
        CPlayToCharmSession *this,
        struct IPlayToDeviceConnectionPriv *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_QWORD *)this + 26) )
  {
    result = (*(__int64 (__fastcall **)(struct IPlayToDeviceConnectionPriv *, _QWORD))(*(_QWORD *)a2 + 56LL))(
               a2,
               *((_QWORD *)this + 26));
    *((_QWORD *)this + 26) = 0LL;
  }
  return result;
}
