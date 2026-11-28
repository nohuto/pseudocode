/*
 * XREFs of sub_180456B40 @ 0x180456B40
 * Callers:
 *     sub_180455168 @ 0x180455168 (sub_180455168.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 */

__int64 __fastcall sub_180456B40(__int64 a1, int a2)
{
  const EVENT_DESCRIPTOR *v4; // rdx
  int v5; // ecx
  const EVENT_DESCRIPTOR *v6; // rdx
  int v7; // ecx

  if ( (qword_18075F640 & 0x20000) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065AB60);
  if ( *(_BYTE *)(a1 + 27) )
  {
    *(_BYTE *)(a1 + 27) = 0;
    if ( (qword_18075F640 & 0x8000) == 0 )
      goto LABEL_13;
    v4 = (const EVENT_DESCRIPTOR *)&unk_180659100;
    goto LABEL_12;
  }
  if ( *(_BYTE *)(a1 + 29) )
  {
    *(_BYTE *)(a1 + 29) = 0;
    if ( (qword_18075F640 & 0x8000) == 0 )
      goto LABEL_13;
    v4 = (const EVENT_DESCRIPTOR *)&unk_18065A140;
    goto LABEL_12;
  }
  if ( *(_BYTE *)(a1 + 31) )
  {
    *(_BYTE *)(a1 + 31) = 0;
    if ( (qword_18075F640 & 0x8000) != 0 )
    {
      v4 = (const EVENT_DESCRIPTOR *)&unk_18065ADC0;
LABEL_12:
      sub_1800E4BD8(RegHandle, v4, a2);
    }
  }
LABEL_13:
  if ( *(_BYTE *)(a1 + 25) )
  {
    v5 = *(_DWORD *)(a1 + 16);
    *(_BYTE *)(a1 + 25) = 0;
    if ( v5 )
    {
      if ( v5 == 1 && (qword_18075F640 & 0x8000) != 0 )
      {
        v6 = (const EVENT_DESCRIPTOR *)&unk_18065B8B0;
LABEL_24:
        sub_1800E4BD8(RegHandle, v6, a2);
      }
    }
    else
    {
      v7 = *(_DWORD *)(a1 + 20);
      if ( v7 )
      {
        if ( v7 == 1 && (qword_18075F640 & 0x8000) != 0 )
        {
          v6 = (const EVENT_DESCRIPTOR *)&unk_180659F40;
          goto LABEL_24;
        }
      }
      else if ( (qword_18075F640 & 0x8000) != 0 )
      {
        v6 = (const EVENT_DESCRIPTOR *)&unk_18065A180;
        goto LABEL_24;
      }
    }
  }
  return 0LL;
}
