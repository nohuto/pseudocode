/*
 * XREFs of ?_RegisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@PEAW4PlayToDeviceConnectionStatePriv@@@Z @ 0x1804E934C
 * Callers:
 *     ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x1804E6FF0 (-Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z.c)
 *     ?_Connect@CPlayToCharmSession@@AEAAJPEBG@Z @ 0x1804E8564 (-_Connect@CPlayToCharmSession@@AEAAJPEBG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_UnregisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x1804E9764 (-_UnregisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::_RegisterConnectionEvents(
        CPlayToCharmSession *this,
        struct IPlayToDeviceConnectionPriv *a2,
        enum PlayToDeviceConnectionStatePriv *a3)
{
  char *v6; // rdx
  __int64 result; // rax

  if ( this )
    v6 = (char *)this + 40;
  else
    v6 = 0LL;
  result = (*(__int64 (__fastcall **)(struct IPlayToDeviceConnectionPriv *, char *, char *, enum PlayToDeviceConnectionStatePriv *))(*(_QWORD *)a2 + 48LL))(
             a2,
             v6,
             (char *)this + 208,
             a3);
  if ( (int)result >= 0 && *(_DWORD *)a3 && (*(_DWORD *)a3 != 1 || !*((_QWORD *)this + 15)) )
  {
    CPlayToCharmSession::_UnregisterConnectionEvents(this, a2);
    return 2147500037LL;
  }
  return result;
}
