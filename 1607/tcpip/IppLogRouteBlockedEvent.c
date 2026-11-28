/*
 * XREFs of IppLogRouteBlockedEvent @ 0x1C015FF34
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C004EC50 (IppFindNextHopAtDpc.c)
 *     IppIsRouteAllowedPerConstraints @ 0x1C015FE00 (IppIsRouteAllowedPerConstraints.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0087E74 (INETADDR_SETSOCKADDR.c)
 *     IppGetRouteKeyUnderLock @ 0x1C00A50E8 (IppGetRouteKeyUnderLock.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_qqbqqbqbqqqqq @ 0x1C0161780 (Template_qqbqqbqbqqqqq.c)
 */

__int64 __fastcall IppLogRouteBlockedEvent(__int64 a1, int *a2, __int64 a3, __int64 a4, int a5, char a6)
{
  int v6; // edi
  char v9; // r15
  int v10; // r14d
  int v11; // ebx
  __int16 v12; // si
  __int64 result; // rax
  int *v14; // r8
  UCHAR v15; // al
  int v16; // edx
  int v17; // ecx
  __int64 v18; // r8
  int v19; // [rsp+80h] [rbp-80h]
  int v20; // [rsp+84h] [rbp-7Ch]
  _BYTE v22[4]; // [rsp+90h] [rbp-70h] BYREF
  int v23; // [rsp+94h] [rbp-6Ch] BYREF
  char v24; // [rsp+98h] [rbp-68h]
  char v25; // [rsp+A4h] [rbp-5Ch]
  _BYTE v26[128]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v27[128]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v28[128]; // [rsp+1E0h] [rbp+E0h] BYREF

  LOBYTE(v6) = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  if ( *(int **)(a1 + 40) == &Ipv4Global )
    v12 = 2;
  else
    v12 = 23;
  INETADDR_SETSOCKADDR(v12, (__int64)v28, a2, scopeid_unspecified.Value, 0);
  if ( v12 == 2 )
  {
    result = IppGetRouteKeyUnderLock(a3, (__int64)v22);
    if ( (int)result < 0 )
      goto LABEL_13;
    v9 = v24;
  }
  else
  {
    result = IppGetRouteKeyUnderLock(a3, (__int64)v22);
    if ( (int)result < 0 )
      goto LABEL_13;
    v9 = v25;
  }
  v20 = SOCKADDR_SIZE(v12);
  result = INETADDR_SETSOCKADDR(v12, (__int64)v26, v14, scopeid_unspecified.Value, 0);
  if ( &v23 )
  {
    v19 = SOCKADDR_SIZE(v12);
    result = INETADDR_SETSOCKADDR(v12, (__int64)v27, &v23, scopeid_unspecified.Value, 0);
    v10 = v19;
  }
  else
  {
    v10 = 0;
  }
  v11 = v20;
LABEL_13:
  if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x200) != 0 )
  {
    if ( a4 )
      v6 = *(_DWORD *)(a4 + 8);
    v15 = SOCKADDR_SIZE(v12);
    return Template_qqbqqbqbqqqqq(
             v17,
             v16,
             v18,
             *(_DWORD *)a1,
             v15,
             (__int64)v28,
             v9,
             v10,
             (__int64)v27,
             v11,
             (__int64)v26,
             *(_DWORD *)(v18 + 8),
             *(_DWORD *)(a3 + 108),
             v6,
             v16,
             a6);
  }
  return result;
}
