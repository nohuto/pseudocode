/*
 * XREFs of DctcpEcnEchoCallback @ 0x1C00BB5E8
 * Callers:
 *     TcpCcmNotifyEvent @ 0x1C00530E0 (TcpCcmNotifyEvent.c)
 *     DctcpNotifyEvent @ 0x1C00A7520 (DctcpNotifyEvent.c)
 * Callees:
 *     DctcpUpdateEcnAlpha @ 0x1C0138B50 (DctcpUpdateEcnAlpha.c)
 */

__int64 __fastcall DctcpEcnEchoCallback(_DWORD *a1, _DWORD *a2, unsigned int **a3)
{
  int v6; // r9d
  unsigned int v7; // edx
  unsigned int v8; // eax
  unsigned int v9; // ecx

  *a1 += a2[6];
  a1[1] += a2[6];
  a1[4] = a2[6];
  if ( *a1 > a1[3] )
    DctcpUpdateEcnAlpha(a1, (unsigned int)(a2[6] + *a2), (unsigned int)a2[1]);
  v6 = a2[2];
  v7 = **a3;
  if ( v7 != v6 )
  {
    v8 = a2[3];
    if ( v7 < v8 )
      v8 = **a3;
    v9 = v6 * a2[5];
    if ( v9 <= (unsigned int)(((unsigned __int64)v8 * (0xFFFF - ((unsigned __int16)(a1[2] >> 4) >> 1))) >> 16) )
      v9 = ((unsigned __int64)v8 * (0xFFFF - ((unsigned __int16)(a1[2] >> 4) >> 1))) >> 16;
    *a3[1] = v9;
    **a3 = *a3[1];
  }
  return 0LL;
}
