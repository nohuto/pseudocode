/*
 * XREFs of IppGetAddressesFromRoute @ 0x1C016A280
 * Callers:
 *     IppLogRouteNotificationEvent @ 0x1C000346C (IppLogRouteNotificationEvent.c)
 *     IppLogRouteDgdStateChange @ 0x1C00315FC (IppLogRouteDgdStateChange.c)
 *     IppLogRouteBlockedEvent @ 0x1C016A980 (IppLogRouteBlockedEvent.c)
 *     IppLogRouteSelectionEvent @ 0x1C016B01C (IppLogRouteSelectionEvent.c)
 *     IppProtocolRouteRundown @ 0x1C016B76C (IppProtocolRouteRundown.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C001457C (INETADDR_SETSOCKADDR.c)
 *     IppGetRouteKeyUnderLock @ 0x1C002D134 (IppGetRouteKeyUnderLock.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 */

__int64 __fastcall IppGetAddressesFromRoute(__int64 a1, _DWORD *a2, __int64 a3, _DWORD *a4, __int64 a5, _DWORD *a6)
{
  __int128 *v9; // rdi
  __int16 v10; // si
  __int64 result; // rax
  int v12; // eax
  int Value; // ebx
  __int128 *v14; // rdx
  _BYTE v15[4]; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v16[36]; // [rsp+34h] [rbp-A4h] BYREF

  v9 = 0LL;
  *a6 = 0;
  v10 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 48) + 40LL) + 28LL);
  if ( v10 == 2 )
  {
    result = IppGetRouteKeyUnderLock(a1, (__int64)v15);
    if ( (int)result >= 0 )
    {
      v12 = v16[4];
LABEL_6:
      *a6 = v12;
      v9 = (__int128 *)v16;
      Value = scopeid_unspecified.Value;
      *a4 = SOCKADDR_SIZE(v10);
      result = INETADDR_SETSOCKADDR(v10, a5, v14, scopeid_unspecified.Value, 0);
      goto LABEL_8;
    }
  }
  else
  {
    result = IppGetRouteKeyUnderLock(a1, (__int64)v15);
    if ( (int)result >= 0 )
    {
      v12 = v16[16];
      goto LABEL_6;
    }
  }
  Value = scopeid_unspecified.Value;
  *a4 = 0;
LABEL_8:
  if ( v9 )
  {
    *a2 = SOCKADDR_SIZE(v10);
    return INETADDR_SETSOCKADDR(v10, a3, v9, Value, 0);
  }
  else
  {
    *a2 = 0;
  }
  return result;
}
