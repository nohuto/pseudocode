/*
 * XREFs of sub_180456A60 @ 0x180456A60
 * Callers:
 *     sub_180455168 @ 0x180455168 (sub_180455168.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 */

__int64 __fastcall sub_180456A60(__int64 a1)
{
  const EVENT_DESCRIPTOR *v2; // rdx
  int v3; // ecx
  const EVENT_DESCRIPTOR *v4; // rdx
  int v5; // ecx

  if ( *(_BYTE *)(a1 + 26) )
  {
    *(_BYTE *)(a1 + 26) = 0;
    if ( (qword_18075F640 & 0x8000) == 0 )
      goto LABEL_11;
    v2 = (const EVENT_DESCRIPTOR *)&unk_18065ADA0;
    goto LABEL_10;
  }
  if ( *(_BYTE *)(a1 + 28) )
  {
    *(_BYTE *)(a1 + 28) = 0;
    if ( (qword_18075F640 & 0x8000) == 0 )
      goto LABEL_11;
    v2 = (const EVENT_DESCRIPTOR *)&unk_18065BAC0;
    goto LABEL_10;
  }
  if ( *(_BYTE *)(a1 + 30) )
  {
    *(_BYTE *)(a1 + 30) = 0;
    if ( (qword_18075F640 & 0x8000) != 0 )
    {
      v2 = (const EVENT_DESCRIPTOR *)&unk_18065A790;
LABEL_10:
      sub_1800E4BC4(RegHandle, v2);
    }
  }
LABEL_11:
  if ( *(_BYTE *)(a1 + 24) )
  {
    v3 = *(_DWORD *)(a1 + 16);
    *(_BYTE *)(a1 + 24) = 0;
    if ( v3 )
    {
      if ( v3 == 1 && (qword_18075F640 & 0x8000) != 0 )
      {
        v4 = (const EVENT_DESCRIPTOR *)&unk_180659FE0;
LABEL_22:
        sub_1800E4BC4(RegHandle, v4);
      }
    }
    else
    {
      v5 = *(_DWORD *)(a1 + 20);
      if ( v5 )
      {
        if ( v5 == 1 && (qword_18075F640 & 0x8000) != 0 )
        {
          v4 = (const EVENT_DESCRIPTOR *)&unk_180659A10;
          goto LABEL_22;
        }
      }
      else if ( (qword_18075F640 & 0x8000) != 0 )
      {
        v4 = (const EVENT_DESCRIPTOR *)&unk_18065A2F0;
        goto LABEL_22;
      }
    }
  }
  return 0LL;
}
