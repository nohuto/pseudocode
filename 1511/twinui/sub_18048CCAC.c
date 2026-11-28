/*
 * XREFs of sub_18048CCAC @ 0x18048CCAC
 * Callers:
 *     sub_18048E234 @ 0x18048E234 (sub_18048E234.c)
 * Callees:
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800C9380 @ 0x1800C9380 (sub_1800C9380.c)
 *     sub_1800C940C @ 0x1800C940C (sub_1800C940C.c)
 */

int __fastcall sub_18048CCAC(const wchar_t *a1, _QWORD *a2, unsigned __int8 *a3)
{
  LPVOID v6; // rax
  int result; // eax
  unsigned int v8; // ebx
  LPVOID v9; // rax

  v6 = sub_1800C9380();
  result = sub_1800C8618((__int64)v6);
  if ( (_BYTE)result )
  {
    v8 = *a3;
    v9 = sub_1800C9380();
    return sub_1800C940C(v9, a1, *a2, v8);
  }
  return result;
}
