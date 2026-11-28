/*
 * XREFs of IppUpdateOnLinkRouteForAddress @ 0x1C008B178
 * Callers:
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C0088D44 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C008C838 (IppCommitSetAllLocalAddressParameters.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C008F2A8 (IppDeleteAutoConfiguredRoutesForAddress.c)
 * Callees:
 *     IppUpdateUnicastRouteUnderLock @ 0x1C0088EF4 (IppUpdateUnicastRouteUnderLock.c)
 *     CopyPrefix @ 0x1C008B798 (CopyPrefix.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

__int64 __fastcall IppUpdateOnLinkRouteForAddress(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // r8
  __int64 v6; // r9
  __int16 v7; // bx
  __int64 result; // rax
  _QWORD v9[2]; // [rsp+60h] [rbp-48h] BYREF
  int v10; // [rsp+70h] [rbp-38h]
  int v11; // [rsp+74h] [rbp-34h]
  int v12; // [rsp+78h] [rbp-30h]
  _BYTE v13[16]; // [rsp+80h] [rbp-28h] BYREF

  v4 = *(unsigned int *)(a2 + 156);
  v6 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
  if ( (_DWORD)v4 == 8 * *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL) )
    return 0LL;
  v9[0] = -1LL;
  v9[1] = -1LL;
  v11 = -1;
  v12 = -1;
  v10 = 2;
  if ( a3 == 3 && (*(_BYTE *)(a2 + 56) & 0x10) == 0 )
    return 0LL;
  CopyPrefix(v13, **(_QWORD **)(a2 + 16), v4, v6);
  HIBYTE(v7) = 0;
  result = IppUpdateUnicastRouteUnderLock(
             a3,
             *(PRTL_AVL_TABLE **)(a2 + 8),
             0LL,
             (__int64)v13,
             *(_BYTE *)(a2 + 156),
             0LL,
             0,
             0,
             v9,
             0LL,
             0LL);
  if ( (int)result >= 0 )
  {
    LOBYTE(v7) = a3 == 6;
    *(_WORD *)(a2 + 56) ^= (*(_WORD *)(a2 + 56) ^ (16 * v7)) & 0x10;
  }
  return result;
}
