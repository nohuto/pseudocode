/*
 * XREFs of IppLogRouteSelectionEvent @ 0x1C0160678
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C004EC50 (IppFindNextHopAtDpc.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0087E74 (INETADDR_SETSOCKADDR.c)
 *     IppGetRouteKeyUnderLock @ 0x1C00A50E8 (IppGetRouteKeyUnderLock.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     IppAddressFromNextHop @ 0x1C015EDB4 (IppAddressFromNextHop.c)
 *     Template_qqbqqbqbqqqqqbqbqqqq @ 0x1C01618CC (Template_qqbqqbqbqqqqqbqbqqqq.c)
 */

__int64 __fastcall IppLogRouteSelectionEvent(
        __int64 a1,
        int *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  int v7; // edi
  int *v10; // r15
  int *v11; // r12
  __int16 v12; // r14
  __int64 result; // rax
  int *Hop; // rax
  int v15; // r13d
  __int64 v16; // rdx
  int *v17; // rax
  int v18; // r15d
  UCHAR v19; // al
  __int64 v20; // r11
  __int64 v21; // rdx
  int v22; // ecx
  char v23; // r9
  char v24; // r10
  char v25; // [rsp+C0h] [rbp-80h]
  char v26; // [rsp+C4h] [rbp-7Ch]
  int v27; // [rsp+C8h] [rbp-78h]
  int v28; // [rsp+CCh] [rbp-74h]
  _BYTE v30[4]; // [rsp+F0h] [rbp-50h] BYREF
  _BYTE v31[4]; // [rsp+F4h] [rbp-4Ch] BYREF
  unsigned __int8 v32; // [rsp+F8h] [rbp-48h]
  unsigned __int8 v33; // [rsp+104h] [rbp-3Ch]
  _BYTE v34[128]; // [rsp+140h] [rbp+0h] BYREF
  _BYTE v35[128]; // [rsp+1C0h] [rbp+80h] BYREF
  _BYTE v36[128]; // [rsp+240h] [rbp+100h] BYREF
  _BYTE v37[128]; // [rsp+2C0h] [rbp+180h] BYREF
  _BYTE v38[128]; // [rsp+340h] [rbp+200h] BYREF

  LOBYTE(v7) = 0;
  v10 = 0LL;
  v26 = 0;
  v11 = 0LL;
  v25 = 0;
  v28 = 0;
  v27 = 0;
  if ( *(int **)(a1 + 40) == &Ipv4Global )
    v12 = 2;
  else
    v12 = 23;
  INETADDR_SETSOCKADDR(v12, (__int64)v38, a2, scopeid_unspecified.Value, 0);
  if ( v12 == 2 )
  {
    result = IppGetRouteKeyUnderLock(a3, (__int64)v30);
    if ( (int)result >= 0 )
    {
      result = v32;
      v10 = (int *)v31;
      v26 = v32;
    }
    if ( a4 )
    {
      result = IppGetRouteKeyUnderLock(a4, (__int64)v30);
      if ( (int)result >= 0 )
      {
        result = v32;
LABEL_15:
        v25 = result;
        v11 = (int *)v31;
      }
    }
  }
  else
  {
    result = IppGetRouteKeyUnderLock(a3, (__int64)v30);
    if ( (int)result >= 0 )
    {
      result = v33;
      v10 = (int *)v31;
      v26 = v33;
    }
    if ( a4 )
    {
      result = IppGetRouteKeyUnderLock(a4, (__int64)v30);
      if ( (int)result >= 0 )
      {
        result = v33;
        goto LABEL_15;
      }
    }
  }
  if ( a5 )
  {
    v28 = SOCKADDR_SIZE(v12);
    Hop = (int *)IppAddressFromNextHop(a5);
    result = INETADDR_SETSOCKADDR(v12, (__int64)v36, Hop, scopeid_unspecified.Value, 0);
  }
  if ( v10 )
  {
    v15 = SOCKADDR_SIZE(v12);
    result = INETADDR_SETSOCKADDR(v12, (__int64)v37, v10, scopeid_unspecified.Value, 0);
  }
  else
  {
    v15 = 0;
  }
  if ( a6 )
  {
    v27 = SOCKADDR_SIZE(v12);
    v17 = (int *)IppAddressFromNextHop(v16);
    result = INETADDR_SETSOCKADDR(v12, (__int64)v34, v17, scopeid_unspecified.Value, 0);
  }
  if ( v11 )
  {
    v18 = SOCKADDR_SIZE(v12);
    result = INETADDR_SETSOCKADDR(v12, (__int64)v35, v11, scopeid_unspecified.Value, 0);
  }
  else
  {
    v18 = 0;
  }
  if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x200) != 0 )
  {
    if ( a4 )
      v7 = *(_DWORD *)(*(_QWORD *)(a4 + 48) + 8LL);
    v19 = SOCKADDR_SIZE(v12);
    return Template_qqbqqbqbqqqqqbqbqqqq(
             v22,
             v21,
             v19,
             *(_DWORD *)a1,
             v19,
             (__int64)v38,
             v26,
             v15,
             (__int64)v37,
             v28,
             (__int64)v36,
             *(_DWORD *)(v21 + 8),
             *(_DWORD *)(v21 + 408),
             *(_DWORD *)(v20 + 108),
             v25,
             v18,
             (__int64)v35,
             v27,
             (__int64)v34,
             v7,
             v23,
             v24,
             a7);
  }
  return result;
}
