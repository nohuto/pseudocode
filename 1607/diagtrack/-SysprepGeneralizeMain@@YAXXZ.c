/*
 * XREFs of ?SysprepGeneralizeMain@@YAXXZ @ 0x18008133C
 * Callers:
 *     RunDll32Main @ 0x180082160 (RunDll32Main.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     UtcSysprepGeneralize @ 0x1800822A0 (UtcSysprepGeneralize.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

void SysprepGeneralizeMain(void)
{
  const GUID *v0; // r8
  const GUID *v1; // r9
  int v2; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v4; // [rsp+58h] [rbp-20h]
  int v5; // [rsp+60h] [rbp-18h]
  int v6; // [rsp+64h] [rbp-14h]

  v2 = UtcSysprepGeneralize();
  if ( (unsigned int)hProvider > 3 && (qword_1801CD860 & 0x10000) != 0 && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
  {
    v6 = 0;
    v4 = &v2;
    v5 = 4;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016941A, v0, v1, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
