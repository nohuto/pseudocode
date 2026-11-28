/*
 * XREFs of NdkpiArmCq @ 0x1C01A9EF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pq @ 0x1C011DD80 (McTemplateK0pq.c)
 */

__int64 __fastcall NdkpiArmCq(unsigned __int64 a1, unsigned int a2)
{
  unsigned __int128 v5; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x400000) != 0 )
  {
    v5 = a1;
    McTemplateK0pq(&MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_ARM_CQ, (const GUID *)&v5, a1, a2);
  }
  return (*(__int64 (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)(a1 + 16) + 24LL))(a1, a2);
}
