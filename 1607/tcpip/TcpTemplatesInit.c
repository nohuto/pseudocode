/*
 * XREFs of TcpTemplatesInit @ 0x1C0099324
 * Callers:
 *     NlStartup @ 0x1C021E360 (NlStartup.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     TcpTemplatesShutdown @ 0x1C01336A4 (TcpTemplatesShutdown.c)
 */

__int64 TcpTemplatesInit()
{
  unsigned __int64 v0; // rbx
  int v1; // edi
  _OWORD v3[3]; // [rsp+20h] [rbp-48h] BYREF

  memset(v3, 0, sizeof(v3));
  v0 = 0LL;
  *((_QWORD *)&v3[1] + 1) = TcpTemplatesFilter;
  *(_QWORD *)&v3[2] = RawInitializeClient;
  while ( 1 )
  {
    v3[0] = **(_OWORD **)((char *)&TemplateCalloutKeys + v0);
    v1 = FwpsCalloutRegisterWithoutDevice0(v3, 0LL);
    if ( v1 < 0 )
      break;
    v0 += 8LL;
    if ( v0 >= 0x20 )
      return (unsigned int)v1;
  }
  TcpTemplatesShutdown();
  return (unsigned int)v1;
}
