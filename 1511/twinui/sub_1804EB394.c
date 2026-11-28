/*
 * XREFs of sub_1804EB394 @ 0x1804EB394
 * Callers:
 *     sub_1804EB650 @ 0x1804EB650 (sub_1804EB650.c)
 *     sub_1804F1570 @ 0x1804F1570 (sub_1804F1570.c)
 * Callees:
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_180134AB0 @ 0x180134AB0 (sub_180134AB0.c)
 *     sub_1804EB9C0 @ 0x1804EB9C0 (sub_1804EB9C0.c)
 */

__int64 __fastcall sub_1804EB394(_QWORD *a1, unsigned int *a2)
{
  LPVOID v4; // rax
  __int64 result; // rax
  __int64 v6; // rcx

  v4 = sub_180134AB0();
  result = sub_1800C8618((__int64)v4);
  if ( (_BYTE)result )
  {
    sub_180134AB0();
    return sub_1804EB9C0(v6, *a1, *a2);
  }
  return result;
}
