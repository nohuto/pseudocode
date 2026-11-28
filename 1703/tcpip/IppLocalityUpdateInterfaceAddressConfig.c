/*
 * XREFs of IppLocalityUpdateInterfaceAddressConfig @ 0x1C00A94CC
 * Callers:
 *     IppLoadOrCreateLocationTableForNetwork @ 0x1C00A941C (IppLoadOrCreateLocationTableForNetwork.c)
 * Callees:
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C007D684 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IppNotifyInterfaceChange @ 0x1C008C480 (IppNotifyInterfaceChange.c)
 *     Template_qsqqqq @ 0x1C015DD34 (Template_qsqqqq.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C016EDC0 (IppLocalitySetManagedAddressConfig.c)
 */

char __fastcall IppLocalityUpdateInterfaceAddressConfig(__m128i *a1, __int64 a2)
{
  _UNKNOWN **v2; // rax
  char v3; // di
  char v6; // bp
  char v7; // r8
  unsigned __int8 v8; // r8
  char v9; // r8
  char v10; // r8
  __m128i v12; // [rsp+50h] [rbp-28h]
  __int128 v13; // [rsp+60h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF

  v2 = &retaddr;
  v3 = 0;
  if ( *(_DWORD *)(a2 + 416) && (*(_BYTE *)(a2 + 400) & 2) == 0 )
  {
    v6 = _mm_cvtsi128_si32(a1[5]);
    v12 = a1[5];
    if ( (unsigned __int8)(v6 - 1) <= 0xFDu )
    {
      v9 = *(_BYTE *)(a2 + 401);
      if ( (v9 & 1) == 0 )
      {
        v10 = v9 | 1;
        v3 = 1;
        *(_BYTE *)(a2 + 401) = v10;
        if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD8 & 4) != 0 )
          Template_qsqqqq(
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 28LL),
            *(_QWORD *)a2,
            v10 & 1,
            *(_DWORD *)(a2 + 8),
            (__int64)"ManagedAddressConfiguration",
            v10 & 1,
            2,
            **(_DWORD **)a2,
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 28LL));
      }
    }
    LOBYTE(v2) = v12.m128i_i8[1] - 1;
    if ( (unsigned __int8)(v12.m128i_i8[1] - 1) <= 0xFDu )
    {
      v7 = *(_BYTE *)(a2 + 401);
      if ( (v7 & 2) == 0 )
      {
        v8 = v7 | 2;
        v3 = 1;
        *(_BYTE *)(a2 + 401) = v8;
        if ( dword_1C01DE0A4 == 1 )
        {
          LOBYTE(v2) = dword_1C01E4FD8;
          if ( (dword_1C01E4FD8 & 4) != 0 )
            LOBYTE(v2) = Template_qsqqqq(
                           *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 28LL),
                           *(_QWORD *)a2,
                           (v8 >> 1) & 1,
                           *(_DWORD *)(a2 + 8),
                           (__int64)"OtherStatefulConfiguration",
                           (v8 & 2) != 0,
                           2,
                           **(_DWORD **)a2,
                           *(_WORD *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 28LL));
        }
      }
    }
    if ( (*(_BYTE *)(a2 + 401) & 1) != 0 && v6 == -1 )
    {
      v13 = *(_OWORD *)(a2 + 896);
      LOBYTE(v2) = IppLocalitySetManagedAddressConfig(&v13, a1);
    }
    if ( (*(_BYTE *)(a2 + 401) & 2) != 0 && v12.m128i_i8[1] == -1 )
    {
      v13 = *(_OWORD *)(a2 + 896);
      LOBYTE(v2) = IppLocalitySetOtherStatefulAddressConfig(&v13);
    }
    if ( v3 )
      LOBYTE(v2) = (unsigned __int8)IppNotifyInterfaceChange(a2, 0, 0, 0LL, 19);
  }
  return (char)v2;
}
