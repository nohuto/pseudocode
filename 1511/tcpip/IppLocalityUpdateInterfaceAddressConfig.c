/*
 * XREFs of IppLocalityUpdateInterfaceAddressConfig @ 0x1C00A6D84
 * Callers:
 *     IppLoadOrCreateLocationTableForNetwork @ 0x1C00A6C5C (IppLoadOrCreateLocationTableForNetwork.c)
 * Callees:
 *     IppNotifyInterfaceChange @ 0x1C0089EE4 (IppNotifyInterfaceChange.c)
 *     Template_qsqq @ 0x1C0150348 (Template_qsqq.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C015D808 (IppLocalitySetManagedAddressConfig.c)
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C015D8D4 (IppLocalitySetOtherStatefulAddressConfig.c)
 */

char __fastcall IppLocalityUpdateInterfaceAddressConfig(__m128i *a1, __int64 a2, __int64 a3)
{
  _UNKNOWN **v3; // rax
  char v4; // di
  __m128i *v6; // rsi
  char v7; // bp
  char v8; // cl
  char v9; // cl
  __m128i v11; // [rsp+40h] [rbp-28h]
  __int128 v12; // [rsp+50h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  v3 = &retaddr;
  v4 = 0;
  v6 = a1;
  if ( *(_DWORD *)(a2 + 408) && (*(_BYTE *)(a2 + 392) & 2) == 0 )
  {
    v7 = _mm_cvtsi128_si32(a1[5]);
    v11 = a1[5];
    if ( (unsigned __int8)(v7 - 1) <= 0xFDu )
    {
      v8 = *(_BYTE *)(a2 + 393);
      if ( (v8 & 1) == 0 )
      {
        LOBYTE(a1) = v8 | 1;
        v4 = 1;
        *(_BYTE *)(a2 + 393) = (_BYTE)a1;
        if ( dword_1C01B8064 == 1 && (dword_1C01BECB8 & 4) != 0 )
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
    LOBYTE(v3) = v11.m128i_i8[1] - 1;
    if ( (unsigned __int8)(v11.m128i_i8[1] - 1) <= 0xFDu )
    {
      v9 = *(_BYTE *)(a2 + 393);
      if ( (v9 & 2) == 0 )
      {
        LOBYTE(a1) = v9 | 2;
        v4 = 1;
        *(_BYTE *)(a2 + 393) = (_BYTE)a1;
        if ( dword_1C01B8064 == 1 )
        {
          LOBYTE(v3) = dword_1C01BECB8;
          if ( (dword_1C01BECB8 & 4) != 0 )
            LOBYTE(v3) = Template_qsqq(
                           (_DWORD)a1,
                           a2,
                           a3,
                           *(_DWORD *)(a2 + 8),
                           (__int64)"OtherStatefulConfiguration",
                           ((unsigned __int8)a1 & 2) != 0,
                           2);
        }
      }
    }
    if ( (*(_BYTE *)(a2 + 393) & 1) != 0 && v7 == -1 )
    {
      v12 = *(_OWORD *)(a2 + 888);
      LOBYTE(v3) = IppLocalitySetManagedAddressConfig(&v12, v6, a3);
    }
    if ( (*(_BYTE *)(a2 + 393) & 2) != 0 && v11.m128i_i8[1] == -1 )
    {
      v12 = *(_OWORD *)(a2 + 888);
      LOBYTE(v3) = IppLocalitySetOtherStatefulAddressConfig(&v12, v6, a3);
    }
    if ( v4 )
      LOBYTE(v3) = (unsigned __int8)IppNotifyInterfaceChange((volatile signed __int32 *)a2, 0, 0, 0LL);
  }
  return (char)v3;
}
