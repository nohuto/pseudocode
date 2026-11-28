/*
 * XREFs of MPf_SetWakeOnConnect @ 0x1C001A79C
 * Callers:
 *     USBPORT_RootHub_StandardCommand @ 0x1C000B060 (USBPORT_RootHub_StandardCommand.c)
 * Callees:
 *     USBPORT_MiniportStatus_TO_NtStatus @ 0x1C0019404 (USBPORT_MiniportStatus_TO_NtStatus.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022670 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MPf_SetWakeOnConnect(__int64 a1)
{
  __int64 v1; // r8
  unsigned int v2; // ebx
  int v3; // eax
  unsigned int v4; // eax
  __int64 v5; // rdx

  v1 = *(_QWORD *)(a1 + 1096);
  v2 = 0;
  v3 = -1073741637;
  if ( *(_DWORD *)(v1 + 32) >= 0x12Cu && *(_QWORD *)(v1 + 712) )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(v1 + 712))(*(_QWORD *)(a1 + 1088));
    v3 = USBPORT_MiniportStatus_TO_NtStatus(v4, v5);
  }
  if ( (v3 & 0xC0000000) == 0xC0000000 )
    return 2;
  return v2;
}
