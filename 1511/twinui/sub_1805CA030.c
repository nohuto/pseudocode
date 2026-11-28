/*
 * XREFs of sub_1805CA030 @ 0x1805CA030
 * Callers:
 *     sub_1805C81D8 @ 0x1805C81D8 (sub_1805C81D8.c)
 *     sub_1805C8280 @ 0x1805C8280 (sub_1805C8280.c)
 * Callees:
 *     sub_1802FF564 @ 0x1802FF564 (sub_1802FF564.c)
 *     sub_18032385C @ 0x18032385C (sub_18032385C.c)
 */

__int64 __fastcall sub_1805CA030(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _DWORD *v3; // r8
  _DWORD *v4; // r9
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // r9

  result = sub_18032385C((_QWORD *)(a1 + 16), (_QWORD *)(a2 + 16));
  if ( !(_DWORD)result )
  {
    result = sub_1802FF564(v4, v3);
    if ( !(_DWORD)result && v5 != v6 )
      return v5 < v6 ? 1 : -1;
  }
  return result;
}
