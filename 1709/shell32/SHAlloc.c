/*
 * XREFs of SHAlloc @ 0x18008C050
 * Callers:
 *     ?SHWaitOp_OperateInternal@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18008D864 (-SHWaitOp_OperateInternal@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CacheNameStrings@CTTFProps@@AEAAJGG@Z @ 0x1800EBD30 (-_CacheNameStrings@CTTFProps@@AEAAJGG@Z.c)
 *     ?_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z @ 0x1800EC040 (-_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z.c)
 *     DragQueryInfo @ 0x18019B940 (DragQueryInfo.c)
 *     ?_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z @ 0x180356BB0 (-_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BCE9C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

void *__stdcall SHAlloc(SIZE_T cb)
{
  void *v2; // [rsp+38h] [rbp+10h] BYREF

  CTCoAllocPolicy::Alloc((void *)cb, 1u, cb, &v2);
  return v2;
}
