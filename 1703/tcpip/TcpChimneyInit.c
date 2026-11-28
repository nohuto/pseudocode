/*
 * XREFs of TcpChimneyInit @ 0x1C00A0B14
 * Callers:
 *     NlStartup @ 0x1C0232300 (NlStartup.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     TcpChimneyShutdown @ 0x1C0131A8C (TcpChimneyShutdown.c)
 */

__int64 TcpChimneyInit()
{
  __int64 v0; // rbx
  int v1; // edi
  _OWORD v3[3]; // [rsp+20h] [rbp-48h] BYREF

  memset(v3, 0, sizeof(v3));
  v0 = 0LL;
  *((_QWORD *)&v3[1] + 1) = TcpChimneyFilter;
  *(_QWORD *)&v3[2] = RawInitializeClient;
  while ( 1 )
  {
    v3[0] = *CalloutKeys[v0];
    v1 = FwpsCalloutRegisterWithoutDevice0(v3, 0LL);
    if ( v1 < 0 )
      break;
    if ( (unsigned __int64)++v0 >= 4 )
      return (unsigned int)v1;
  }
  TcpChimneyShutdown();
  return (unsigned int)v1;
}
