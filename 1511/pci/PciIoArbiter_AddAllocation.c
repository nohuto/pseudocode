/*
 * XREFs of PciIoArbiter_AddAllocation @ 0x1C003CFE0
 * Callers:
 *     <none>
 * Callees:
 *     ArbAddAllocation @ 0x1C003D4E0 (ArbAddAllocation.c)
 */

char __fastcall PciIoArbiter_AddAllocation(__int64 a1, __int64 a2)
{
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int16 v8; // ax
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 i; // rcx
  unsigned int v12; // edx
  __int64 v13; // rsi
  unsigned __int64 v14; // rdx
  _OWORD v16[4]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v17; // [rsp+60h] [rbp-18h]

  v4 = *(_OWORD *)(a2 + 16);
  v16[0] = *(_OWORD *)a2;
  v5 = *(_OWORD *)(a2 + 32);
  v16[1] = v4;
  v6 = *(_OWORD *)(a2 + 48);
  v16[2] = v5;
  v7 = *(_OWORD *)(a2 + 64);
  v16[3] = v6;
  v17 = v7;
  LOBYTE(v8) = *(_BYTE *)(a2 + 72) & 0xC;
  if ( (_BYTE)v8 == 12 && *(_QWORD *)a2 < 0xFFFFuLL )
  {
    v10 = *(_QWORD *)(a2 + 8);
    for ( i = *(_QWORD *)&v16[0]; i < v10; *(_QWORD *)&v16[0] = i )
    {
      if ( i >= 0xFFFF )
        break;
      *((_QWORD *)&v16[0] + 1) = v10 - i < 0xFF ? v10 : i + 255;
      LOBYTE(v8) = ArbAddAllocation(a1, v16);
      v10 = *(_QWORD *)(a2 + 8);
      i = *(_QWORD *)&v16[0] + 1024LL;
    }
  }
  else
  {
    ArbAddAllocation(a1, a2);
    v9 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL);
    v8 = *(_WORD *)(v9 + 4);
    if ( (v8 & 0xC) != 0 )
    {
      LOBYTE(v8) = v8 & 4;
      v12 = 4096;
      if ( (_BYTE)v8 )
        v12 = 1024;
      if ( (*(_BYTE *)(v9 + 4) & 0x20) == 0 )
        BYTE2(v17) |= 0x10u;
      v13 = v12;
      v14 = v12 + *(_QWORD *)&v16[0];
      for ( *(_QWORD *)&v16[0] = v14; v14 <= 0xFFFF; *(_QWORD *)&v16[0] = v14 )
      {
        *((_QWORD *)&v16[0] + 1) = v14 + *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL) - 1LL;
        LOBYTE(v8) = ArbAddAllocation(a1, v16);
        v14 = v13 + *(_QWORD *)&v16[0];
      }
    }
  }
  return v8;
}
