/*
 * XREFs of sub_18053DFEC @ 0x18053DFEC
 * Callers:
 *     sub_18053AB38 @ 0x18053AB38 (sub_18053AB38.c)
 * Callees:
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_18053B148 @ 0x18053B148 (sub_18053B148.c)
 *     sub_18053DC70 @ 0x18053DC70 (sub_18053DC70.c)
 *     sub_18053E5E0 @ 0x18053E5E0 (sub_18053E5E0.c)
 *     sub_1805441A4 @ 0x1805441A4 (sub_1805441A4.c)
 */

__int64 __fastcall sub_18053DFEC(__int64 a1)
{
  unsigned int v1; // ebx
  LPVOID v3; // rax
  LPVOID v4; // rax

  v1 = 0;
  if ( *(_BYTE *)(a1 + 77) )
  {
    *(_BYTE *)(a1 + 77) = 0;
    if ( *(_BYTE *)(a1 + 76) )
    {
      v3 = sub_18053B148();
      if ( sub_1800C8618((__int64)v3) )
      {
        v4 = sub_18053B148();
        sub_18053DC70((__int64)v4);
      }
    }
    sub_18053E5E0(a1, 0LL);
    if ( *(_QWORD *)(a1 + 88) )
      return (unsigned int)sub_1805441A4();
  }
  return v1;
}
