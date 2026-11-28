/*
 * XREFs of ?SetValue@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJ_N@Z @ 0x1800334C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::SetValue(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler *this,
        char a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)this;
  *((_BYTE *)this + 264) = a2;
  (*(void (__fastcall **)(SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler *, SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler *))(v2 + 192))(
    this,
    this);
  return 0LL;
}
