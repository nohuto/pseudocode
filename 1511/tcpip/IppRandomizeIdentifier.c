/*
 * XREFs of IppRandomizeIdentifier @ 0x1C00852E8
 * Callers:
 *     IppCreateInterface @ 0x1C00853EC (IppCreateInterface.c)
 *     IpFlcUpdateInterface @ 0x1C008B540 (IpFlcUpdateInterface.c)
 *     IppUpdateInterfaceIdentifier @ 0x1C0150110 (IppUpdateInterfaceIdentifier.c)
 *     IppDadFailed @ 0x1C0159154 (IppDadFailed.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

char __fastcall IppRandomizeIdentifier(__int64 a1)
{
  char result; // al
  __int128 v3; // xmm0
  _BYTE v4[24]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v5; // [rsp+58h] [rbp-20h] BYREF

  memset(v4, 0, sizeof(v4));
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 40LL) & 0x80u) == 0 )
    return 0;
  v3 = *(_OWORD *)(a1 + 52);
  *(_QWORD *)&v4[16] = *(_QWORD *)(a1 + 520);
  *(_OWORD *)v4 = v3;
  if ( (int)BCryptHash(IppMd5ProviderHandle, 0LL, 0LL, v4, 24, &v5, 16) < 0 )
    return 0;
  *(_QWORD *)(a1 + 520) = v5;
  result = 1;
  *(_BYTE *)(a1 + 520) &= ~2u;
  return result;
}
