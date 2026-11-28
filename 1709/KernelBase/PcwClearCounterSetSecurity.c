/*
 * XREFs of PcwClearCounterSetSecurity @ 0x1800DA4C0
 * Callers:
 *     <none>
 * Callees:
 *     PcwpSendIoctl @ 0x18007D600 (PcwpSendIoctl.c)
 */

__int64 __fastcall PcwClearCounterSetSecurity(__int16 *a1)
{
  __int16 v1; // ax
  __int64 v2; // rcx
  unsigned int v3; // ebx
  NTSTATUS v4; // eax
  __int16 v6; // [rsp+30h] [rbp-28h] BYREF
  char v7; // [rsp+32h] [rbp-26h]
  int v8; // [rsp+34h] [rbp-24h]
  __int64 v9; // [rsp+38h] [rbp-20h]
  __int64 v10; // [rsp+40h] [rbp-18h]
  int v11; // [rsp+60h] [rbp+8h] BYREF

  v1 = *a1;
  v2 = *((_QWORD *)a1 + 1);
  v3 = 0;
  v7 = 1;
  v9 = 0LL;
  v6 = v1;
  v8 = 0;
  v10 = v2;
  v4 = PcwpSendIoctl(0x22401Bu, &v6, 0x18u, 0LL, 0, &v11);
  if ( v4 < 0 )
    return (unsigned int)v4;
  return v3;
}
