/*
 * XREFs of sub_18033FE50 @ 0x18033FE50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180309E58 @ 0x180309E58 (sub_180309E58.c)
 *     sub_180340C48 @ 0x180340C48 (sub_180340C48.c)
 *     sub_180340DAC @ 0x180340DAC (sub_180340DAC.c)
 *     sub_180340F80 @ 0x180340F80 (sub_180340F80.c)
 *     sub_180340FE4 @ 0x180340FE4 (sub_180340FE4.c)
 */

__int64 __fastcall sub_18033FE50(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // esi
  __int64 v7; // rbp
  const EVENT_DESCRIPTOR *v9; // rdx

  v4 = 0;
  if ( *(_DWORD *)(a4 + 20) != 1 || *(_UNKNOWN **)(a4 + 8) != off_18075D5C0 || a2 != a3 )
    return v4;
  v7 = sub_180309E58(*(_QWORD *)(a4 + 56));
  *(_OWORD *)(a1 + 160) = *(_OWORD *)a4;
  *(_OWORD *)(a1 + 176) = *(_OWORD *)(a4 + 16);
  *(_OWORD *)(a1 + 192) = *(_OWORD *)(a4 + 32);
  *(_OWORD *)(a1 + 208) = *(_OWORD *)(a4 + 48);
  *(_QWORD *)(a1 + 224) = *(_QWORD *)(a4 + 64);
  switch ( *(_DWORD *)(a4 + 64) )
  {
    case 3:
      if ( (qword_18075F640 & 8) != 0 )
        sub_1800E4BC4(RegHandle, &stru_180659290);
      v4 = sub_180340FE4(a1, v7, a4 + 32);
      if ( (qword_18075F640 & 8) == 0 )
        return v4;
      v9 = (const EVENT_DESCRIPTOR *)&unk_18065BD10;
LABEL_19:
      sub_1800E4BC4(RegHandle, v9);
      return v4;
    case 4:
      if ( (qword_18075F640 & 8) != 0 )
        sub_1800E4BC4(RegHandle, &stru_180659640);
      v4 = sub_180340F80(a1, *(_QWORD *)(a4 + 32));
      if ( (qword_18075F640 & 8) == 0 )
        return v4;
      v9 = (const EVENT_DESCRIPTOR *)&unk_18065B580;
      goto LABEL_19;
    case 5:
      return (unsigned int)sub_180340DAC(a1);
    case 6:
      return (unsigned int)sub_180340C48(a1);
  }
  return v4;
}
