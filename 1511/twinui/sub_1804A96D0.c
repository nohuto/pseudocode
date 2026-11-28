/*
 * XREFs of sub_1804A96D0 @ 0x1804A96D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804A93F0 @ 0x1804A93F0 (sub_1804A93F0.c)
 */

__int64 __fastcall sub_1804A96D0(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 result; // rax

  *a4 = 0;
  if ( !a3 )
    return 2147942487LL;
  result = sub_1804A93F0(a1);
  if ( (int)result >= 0 )
    *a4 = *(unsigned __int8 *)(a1 + 17);
  return result;
}
