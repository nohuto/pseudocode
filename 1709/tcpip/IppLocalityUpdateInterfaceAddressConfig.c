/*
 * XREFs of IppLocalityUpdateInterfaceAddressConfig @ 0x1C000FE8C
 * Callers:
 *     IppLoadOrCreateLocationTableForNetwork @ 0x1C000F44C (IppLoadOrCreateLocationTableForNetwork.c)
 * Callees:
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C0003A1C (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IppNotifyInterfaceChange @ 0x1C0009E0C (IppNotifyInterfaceChange.c)
 *     McTemplateK0qsqqqq @ 0x1C0168434 (McTemplateK0qsqqqq.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C0179988 (IppLocalitySetManagedAddressConfig.c)
 */

void __fastcall IppLocalityUpdateInterfaceAddressConfig(__m128i *a1, __int64 a2, int a3)
{
  char v3; // di
  char v6; // bp
  char v7; // al
  char v8; // al
  __m128i v9; // [rsp+50h] [rbp-28h]
  __int128 v10; // [rsp+60h] [rbp-18h] BYREF

  v3 = 0;
  if ( *(_DWORD *)(a2 + 416) && (*(_BYTE *)(a2 + 400) & 2) == 0 )
  {
    v6 = _mm_cvtsi128_si32(a1[4]);
    v9 = a1[4];
    if ( (unsigned __int8)(v6 - 1) <= 0xFDu )
    {
      v8 = *(_BYTE *)(a2 + 401);
      if ( (v8 & 1) == 0 )
      {
        v3 = 1;
        *(_BYTE *)(a2 + 401) = v8 | 1;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 4) != 0 )
          McTemplateK0qsqqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            *(_QWORD *)a2,
            a3,
            *(_DWORD *)(a2 + 8),
            (__int64)"ManagedAddressConfiguration",
            1,
            2,
            **(_DWORD **)a2,
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 28LL));
      }
    }
    if ( (unsigned __int8)(v9.m128i_i8[1] - 1) <= 0xFDu )
    {
      v7 = *(_BYTE *)(a2 + 401);
      if ( (v7 & 2) == 0 )
      {
        v3 = 1;
        *(_BYTE *)(a2 + 401) = v7 | 2;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 4) != 0 )
          McTemplateK0qsqqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 28LL),
            *(_QWORD *)a2,
            *(_DWORD *)(a2 + 8),
            (__int64)"OtherStatefulConfiguration",
            1,
            2,
            **(_DWORD **)a2,
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 28LL));
      }
    }
    if ( (*(_BYTE *)(a2 + 401) & 1) != 0 && v6 == -1 )
    {
      v10 = *(_OWORD *)(a2 + 896);
      IppLocalitySetManagedAddressConfig(&v10, a1);
    }
    if ( (*(_BYTE *)(a2 + 401) & 2) != 0 && v9.m128i_i8[1] == -1 )
    {
      v10 = *(_OWORD *)(a2 + 896);
      IppLocalitySetOtherStatefulAddressConfig(&v10);
    }
    if ( v3 )
      IppNotifyInterfaceChange(a2, 0, 0, 0LL, 19);
  }
}
