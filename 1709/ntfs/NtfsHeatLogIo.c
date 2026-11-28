/*
 * XREFs of NtfsHeatLogIo @ 0x1C0047004
 * Callers:
 *     NtfsCommonRead @ 0x1C000F2C0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0018E70 (NtfsCommonWrite.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 */

__int64 __fastcall NtfsHeatLogIo(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int ActivityIdIrp; // eax
  __int128 *v6; // rdx
  __int128 *ActivityIdThread; // rax
  __int128 v9; // [rsp+38h] [rbp-30h] BYREF
  _QWORD v10[2]; // [rsp+48h] [rbp-20h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  v10[1] = 0LL;
  v10[0] = v2;
  if ( a1 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(a1, &v9);
    v6 = &v9;
    if ( ActivityIdIrp < 0 )
      v6 = 0LL;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(0LL, a2);
    if ( ActivityIdThread )
    {
      v6 = &v9;
      v9 = *ActivityIdThread;
    }
    else
    {
      v6 = 0LL;
    }
  }
  return FsRtlHeatLogIo(*(_QWORD *)(a2 + 88) + 8200LL, a1, v10, 0LL, v6);
}
