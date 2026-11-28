/*
 * XREFs of sub_18053A228 @ 0x18053A228
 * Callers:
 *     sub_18053B320 @ 0x18053B320 (sub_18053B320.c)
 * Callees:
 *     sub_1805637A8 @ 0x1805637A8 (sub_1805637A8.c)
 */

__int64 __fastcall sub_18053A228(__int64 a1, int a2)
{
  __int64 result; // rax

  result = *(unsigned __int8 *)(a1 + 212);
  if ( a2 != (_DWORD)result )
  {
    *(_BYTE *)(a1 + 213) = a2;
    return sub_1805637A8(*(_QWORD *)(a1 + 392));
  }
  return result;
}
