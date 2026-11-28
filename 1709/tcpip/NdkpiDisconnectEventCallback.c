/*
 * XREFs of NdkpiDisconnectEventCallback @ 0x1C01ABEC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0p @ 0x1C0121FC4 (McTemplateK0p.c)
 */

__int64 __fastcall NdkpiDisconnectEventCallback(__int64 a1)
{
  GUID v3; // [rsp+20h] [rbp-28h] BYREF

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x400000) != 0 )
  {
    *(_QWORD *)&v3.Data1 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)v3.Data4 = 0LL;
    McTemplateK0p(&MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_DISCONNECT_EVENT_CALLBACK, &v3);
  }
  return (*(__int64 (__fastcall **)(_QWORD))(a1 + 24))(*(_QWORD *)(a1 + 32));
}
