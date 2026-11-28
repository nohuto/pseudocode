/*
 * XREFs of Template_xz @ 0x180519990
 * Callers:
 *     ?_Process@COplockProvider@@AEAAXXZ @ 0x1805196DC (-_Process@COplockProvider@@AEAAXXZ.c)
 *     ?_RelinquishOplock@COplockProvider@@AEAAJXZ @ 0x1805197A0 (-_RelinquishOplock@COplockProvider@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_xz(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3)
{
  __int64 *v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  int v6; // [rsp+2Ch] [rbp-2Ch]
  const WCHAR *v7; // [rsp+30h] [rbp-28h]
  int v8; // [rsp+38h] [rbp-20h]
  int v9; // [rsp+3Ch] [rbp-1Ch]
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF

  v10 = a3;
  v4 = &v10;
  v6 = 0;
  v5 = 8;
  v7 = &pvParam;
  v8 = 2;
  v9 = 0;
  return EventWrite(Microsoft_Windows_Shell_CoreHandle, a2, 2u, (PEVENT_DATA_DESCRIPTOR)&v4);
}
