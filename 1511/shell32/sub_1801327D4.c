/*
 * XREFs of sub_1801327D4 @ 0x1801327D4
 * Callers:
 *     ?_CacheNameStrings@CTTFProps@@AEAAJGG@Z @ 0x180131A5C (-_CacheNameStrings@CTTFProps@@AEAAJGG@Z.c)
 *     ?_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z @ 0x180131CEC (-_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801327D4(_WORD *a1, int a2)
{
  __int64 result; // rax

  for ( ; a2 > 0; ++a1 )
  {
    --a2;
    result = (unsigned __int8)HIBYTE(*a1);
    *a1 = result | ((unsigned __int8)*a1 << 8);
  }
  return result;
}
