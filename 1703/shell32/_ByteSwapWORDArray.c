/*
 * XREFs of _ByteSwapWORDArray @ 0x1800EBCA0
 * Callers:
 *     ?_CacheNameStrings@CTTFProps@@AEAAJGG@Z @ 0x1800EAF54 (-_CacheNameStrings@CTTFProps@@AEAAJGG@Z.c)
 *     ?_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z @ 0x1800EB1DC (-_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall ByteSwapWORDArray(_WORD *a1, int a2)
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
