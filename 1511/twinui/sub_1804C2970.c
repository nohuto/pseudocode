/*
 * XREFs of sub_1804C2970 @ 0x1804C2970
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 */

ULONG __fastcall sub_1804C2970(__int64 a1)
{
  const EVENT_DESCRIPTOR *v1; // rdx
  ULONG result; // eax

  if ( *(_BYTE *)(a1 + 280) )
  {
    if ( *(_DWORD *)(a1 + 40) == 255 )
    {
      if ( (qword_18075F640 & 0x8000) == 0 )
        return result;
      v1 = (const EVENT_DESCRIPTOR *)&unk_1806596F0;
      return sub_1800E4BC4(RegHandle, v1);
    }
    result = qword_18075F640;
    if ( (qword_18075F640 & 0x8000) != 0 )
    {
      sub_1800E4BD8(RegHandle, &stru_180659C70, 0);
      result = qword_18075F640;
      if ( (qword_18075F640 & 0x8000) != 0 )
      {
        v1 = (const EVENT_DESCRIPTOR *)&unk_18065AA60;
        return sub_1800E4BC4(RegHandle, v1);
      }
    }
  }
  return result;
}
