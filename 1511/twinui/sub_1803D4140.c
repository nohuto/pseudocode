/*
 * XREFs of sub_1803D4140 @ 0x1803D4140
 * Callers:
 *     sub_1803DB800 @ 0x1803DB800 (sub_1803DB800.c)
 *     sub_1803DB8F8 @ 0x1803DB8F8 (sub_1803DB8F8.c)
 * Callees:
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800CB590 @ 0x1800CB590 (sub_1800CB590.c)
 *     sub_1803DA980 @ 0x1803DA980 (sub_1803DA980.c)
 */

__int64 __fastcall sub_1803D4140(__int64 a1, _QWORD *a2)
{
  LPVOID v3; // rax
  __int64 result; // rax
  __int64 v5; // rcx

  v3 = sub_1800CB590();
  result = sub_1800C8618((__int64)v3);
  if ( (_BYTE)result )
  {
    sub_1800CB590();
    return sub_1803DA980(v5, L"Dismiss and remove view", *a2);
  }
  return result;
}
