/*
 * XREFs of IppUpdateOnLinkRouteForAddress @ 0x1C0093214
 * Callers:
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C008B4D0 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C009171C (IppCommitSetAllLocalAddressParameters.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C00930A4 (IppDeleteAutoConfiguredRoutesForAddress.c)
 * Callees:
 *     IppUpdateUnicastRouteUnderLock @ 0x1C008B67C (IppUpdateUnicastRouteUnderLock.c)
 *     CopyPrefix @ 0x1C0093338 (CopyPrefix.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall IppUpdateOnLinkRouteForAddress(__int64 a1, __int64 a2, int a3)
{
  unsigned int v4; // ebp
  unsigned int v6; // ebx
  __int64 result; // rax
  _DWORD v8[8]; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v9[16]; // [rsp+80h] [rbp-28h] BYREF

  v4 = *(_DWORD *)(a2 + 156);
  v6 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
  if ( v4 == 8 * v6 )
    return 0LL;
  memset(v8, 255, sizeof(v8));
  v8[4] = 2;
  if ( a3 == 3 && (*(_BYTE *)(a2 + 56) & 0x10) == 0 )
    return 0LL;
  CopyPrefix(v9, **(_QWORD **)(a2 + 16), v4, v6);
  BYTE1(v6) = 0;
  result = IppUpdateUnicastRouteUnderLock(
             a3,
             *(__int64 **)(a2 + 8),
             0LL,
             (__int64)v9,
             *(_BYTE *)(a2 + 156),
             0LL,
             0,
             0,
             v8,
             0LL,
             0LL);
  if ( (int)result >= 0 )
  {
    LOBYTE(v6) = a3 == 6;
    *(_WORD *)(a2 + 56) ^= (*(_WORD *)(a2 + 56) ^ (16 * v6)) & 0x10;
  }
  return result;
}
