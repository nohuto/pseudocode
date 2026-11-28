/*
 * XREFs of IppLocalityUpdateInterfaceAddressConfig @ 0x1C009B0EC
 * Callers:
 *     IppLoadOrCreateLocationTableForNetwork @ 0x1C009ED5C (IppLoadOrCreateLocationTableForNetwork.c)
 * Callees:
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C0097CD4 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IppNotifyInterfaceChange @ 0x1C00A9428 (IppNotifyInterfaceChange.c)
 *     Template_qsqq @ 0x1C015A244 (Template_qsqq.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C0169B7C (IppLocalitySetManagedAddressConfig.c)
 */

void __fastcall IppLocalityUpdateInterfaceAddressConfig(__m128i *a1, __int64 a2, __int64 a3)
{
  char v3; // di
  __m128i *v5; // rsi
  char v6; // bp
  char v7; // al
  char v8; // cl
  __m128i v9; // [rsp+40h] [rbp-38h]
  __int128 v10; // [rsp+50h] [rbp-28h] BYREF

  v3 = 0;
  v5 = a1;
  if ( *(_DWORD *)(a2 + 416) && (*(_BYTE *)(a2 + 400) & 2) == 0 )
  {
    v6 = _mm_cvtsi128_si32(a1[5]);
    v9 = a1[5];
    if ( (unsigned __int8)(v6 - 1) <= 0xFDu )
    {
      LOBYTE(a1) = *(_BYTE *)(a2 + 401);
      if ( ((unsigned __int8)a1 & 1) == 0 )
      {
        LOBYTE(a1) = (unsigned __int8)a1 | 1;
        v3 = 1;
        *(_BYTE *)(a2 + 401) = (_BYTE)a1;
        if ( dword_1C01C9064 == 1 && (dword_1C01CFF38 & 4) != 0 )
          Template_qsqq(
            (_DWORD)a1,
            a2,
            a3,
            *(_DWORD *)(a2 + 8),
            (__int64)"ManagedAddressConfiguration",
            (unsigned __int8)a1 & 1,
            2);
      }
    }
    if ( (unsigned __int8)(v9.m128i_i8[1] - 1) <= 0xFDu )
    {
      LOBYTE(a1) = *(_BYTE *)(a2 + 401);
      if ( ((unsigned __int8)a1 & 2) == 0 )
      {
        LOBYTE(a1) = (unsigned __int8)a1 | 2;
        v3 = 1;
        *(_BYTE *)(a2 + 401) = (_BYTE)a1;
        if ( dword_1C01C9064 == 1 && (dword_1C01CFF38 & 4) != 0 )
          Template_qsqq(
            (_DWORD)a1,
            a2,
            a3,
            *(_DWORD *)(a2 + 8),
            (__int64)"OtherStatefulConfiguration",
            ((unsigned __int8)a1 & 2) != 0,
            2);
      }
    }
    if ( (unsigned __int8)(v9.m128i_i8[2] - 1) <= 0xFDu )
    {
      v7 = *(_BYTE *)(a2 + 404);
      if ( v7 >= 0 )
      {
        *(_BYTE *)(a2 + 404) = v7 | 0x80;
        if ( dword_1C01C9064 == 1 && (dword_1C01CFF38 & 4) != 0 )
          Template_qsqq(
            (_DWORD)a1,
            (unsigned int)"TcpFastOpenSafelisted",
            a3,
            *(_DWORD *)(a2 + 8),
            (__int64)"TcpFastOpenSafelisted",
            (*(_BYTE *)(a2 + 401) & 2) != 0,
            2);
      }
    }
    if ( (unsigned __int8)(v9.m128i_i8[3] - 1) <= 0xFDu )
    {
      v8 = *(_BYTE *)(a2 + 405);
      if ( (v8 & 1) == 0 && *(char *)(a2 + 404) >= 0 )
      {
        LOBYTE(a1) = v8 | 1;
        *(_BYTE *)(a2 + 405) = (_BYTE)a1;
        if ( dword_1C01C9064 == 1 && (dword_1C01CFF38 & 4) != 0 )
          Template_qsqq(
            (_DWORD)a1,
            (unsigned int)"TcpFastOpenSafelisted",
            a3,
            *(_DWORD *)(a2 + 8),
            (__int64)"TcpFastOpenSafelisted",
            (*(_BYTE *)(a2 + 401) & 2) != 0,
            2);
      }
    }
    if ( (*(_BYTE *)(a2 + 401) & 1) != 0 && v6 == -1 )
    {
      v10 = *(_OWORD *)(a2 + 896);
      IppLocalitySetManagedAddressConfig(&v10, v5, a3);
    }
    if ( (*(_BYTE *)(a2 + 401) & 2) != 0 && v9.m128i_i8[1] == -1 )
    {
      v10 = *(_OWORD *)(a2 + 896);
      IppLocalitySetOtherStatefulAddressConfig(&v10);
    }
    if ( v3 )
      IppNotifyInterfaceChange(a2, 0LL, 0LL, 0LL);
  }
}
