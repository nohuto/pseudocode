/*
 * XREFs of PciIoArbiter_AddAllocation @ 0x1C003CDD0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAddRange_0 @ 0x1C0008EB4 (RtlAddRange_0.c)
 *     ArbAddAllocation @ 0x1C003CE90 (ArbAddAllocation.c)
 */

char __fastcall PciIoArbiter_AddAllocation(__int64 a1, __int64 a2)
{
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int16 v8; // ax
  int v9; // ecx
  __int64 v10; // rcx
  unsigned __int64 v11; // rcx
  unsigned __int64 i; // rsi
  unsigned int v13; // edx
  __int64 v14; // rbp
  unsigned __int64 v15; // rsi
  _OWORD v17[4]; // [rsp+40h] [rbp-58h] BYREF
  __int128 v18; // [rsp+80h] [rbp-18h]

  v4 = *(_OWORD *)(a2 + 16);
  v17[0] = *(_OWORD *)a2;
  v5 = *(_OWORD *)(a2 + 32);
  v17[1] = v4;
  v6 = *(_OWORD *)(a2 + 48);
  v17[2] = v5;
  v7 = *(_OWORD *)(a2 + 64);
  v17[3] = v6;
  v18 = v7;
  LOBYTE(v8) = *(_BYTE *)(a2 + 72) & 0xC;
  if ( (_BYTE)v8 == 12 && *(_QWORD *)a2 < 0xFFFFuLL )
  {
    v11 = *(_QWORD *)(a2 + 8);
    for ( i = *(_QWORD *)&v17[0]; i < v11; *(_QWORD *)&v17[0] = i )
    {
      if ( i >= 0xFFFF )
        break;
      *((_QWORD *)&v17[0] + 1) = v11 - i < 0xFF ? v11 : i + 255;
      LOBYTE(v8) = ArbAddAllocation(a1, v17);
      v11 = *(_QWORD *)(a2 + 8);
      i += 1024LL;
    }
  }
  else
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 40) + 36LL) & 1) != 0 )
      v9 = 2;
    else
      v9 = 0;
    RtlAddRange_0(
      *(PRTL_RANGE_LIST *)(a1 + 48),
      *(_QWORD *)a2,
      *(_QWORD *)(a2 + 8),
      *(_BYTE *)(a2 + 66),
      v9 + 1,
      0LL,
      *(PVOID *)(*(_QWORD *)(a2 + 32) + 32LL));
    v10 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL);
    v8 = *(_WORD *)(v10 + 4);
    if ( (v8 & 0xC) != 0 )
    {
      v13 = 4096;
      if ( (v8 & 4) != 0 )
        v13 = 1024;
      if ( (*(_BYTE *)(v10 + 4) & 0x20) == 0 )
        BYTE2(v18) |= 0x10u;
      v14 = v13;
      v15 = v13 + *(_QWORD *)&v17[0];
      for ( *(_QWORD *)&v17[0] = v15; v15 <= 0xFFFF; *(_QWORD *)&v17[0] = v15 )
      {
        *((_QWORD *)&v17[0] + 1) = v15 + *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL) - 1LL;
        LOBYTE(v8) = ArbAddAllocation(a1, v17);
        v15 += v14;
      }
    }
  }
  return v8;
}
