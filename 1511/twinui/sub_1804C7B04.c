/*
 * XREFs of sub_1804C7B04 @ 0x1804C7B04
 * Callers:
 *     sub_1804C7B94 @ 0x1804C7B94 (sub_1804C7B94.c)
 *     sub_1804C7D68 @ 0x1804C7D68 (sub_1804C7D68.c)
 * Callees:
 *     sub_18024DB1C @ 0x18024DB1C (sub_18024DB1C.c)
 */

__int64 __fastcall sub_1804C7B04(__int64 a1, const wchar_t *a2)
{
  _WORD *v2; // rdi
  int v4; // ebx
  bool v5; // si

  v2 = (_WORD *)(a1 + 112);
  v4 = 0;
  v5 = *(_WORD *)(a1 + 112) != 0;
  if ( !wcsstr((const wchar_t *)(a1 + 112), a2) )
  {
    if ( !v5 )
      return (unsigned int)sub_18024DB1C(v2, 128LL, (__int64)a2);
    v4 = sub_18024DB1C(v2, 128LL, (__int64)L";");
    if ( v4 >= 0 )
      return (unsigned int)sub_18024DB1C(v2, 128LL, (__int64)a2);
  }
  return (unsigned int)v4;
}
