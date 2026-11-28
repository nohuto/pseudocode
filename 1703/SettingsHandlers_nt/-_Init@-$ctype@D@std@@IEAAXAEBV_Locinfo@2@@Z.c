/*
 * XREFs of ?_Init@?$ctype@D@std@@IEAAXAEBV_Locinfo@2@@Z @ 0x1800EBBFC
 * Callers:
 *     ??0?$ctype@D@std@@QEAA@AEBV_Locinfo@1@_K@Z @ 0x1800E1CB0 (--0-$ctype@D@std@@QEAA@AEBV_Locinfo@1@_K@Z.c)
 * Callees:
 *     ?_Getctype@_Locinfo@std@@QEBA?AU_Ctypevec@@XZ @ 0x1800EB860 (-_Getctype@_Locinfo@std@@QEBA-AU_Ctypevec@@XZ.c)
 */

struct _Ctypevec *__fastcall std::ctype<char>::_Init(__int64 a1, std::_Locinfo *a2)
{
  struct _Ctypevec *result; // rax
  struct _Ctypevec v4; // [rsp+20h] [rbp-28h] BYREF

  result = std::_Locinfo::_Getctype(a2, &v4);
  *(struct _Ctypevec *)(a1 + 16) = *result;
  return result;
}
