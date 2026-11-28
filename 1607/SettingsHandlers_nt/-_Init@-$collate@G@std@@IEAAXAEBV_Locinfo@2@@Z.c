/*
 * XREFs of ?_Init@?$collate@G@std@@IEAAXAEBV_Locinfo@2@@Z @ 0x18012EF94
 * Callers:
 *     ??0?$collate@G@std@@QEAA@AEBV_Locinfo@1@_K@Z @ 0x180126DD8 (--0-$collate@G@std@@QEAA@AEBV_Locinfo@1@_K@Z.c)
 * Callees:
 *     ?_Getcoll@_Locinfo@std@@QEBA?AU_Collvec@@XZ @ 0x18012EC40 (-_Getcoll@_Locinfo@std@@QEBA-AU_Collvec@@XZ.c)
 */

struct _Collvec *__fastcall std::collate<unsigned short>::_Init(struct _Collvec *a1, std::_Locinfo *a2)
{
  struct _Collvec *result; // rax
  struct _Collvec v4; // [rsp+20h] [rbp-18h] BYREF

  result = std::_Locinfo::_Getcoll(a2, &v4);
  a1[1] = *result;
  return result;
}
