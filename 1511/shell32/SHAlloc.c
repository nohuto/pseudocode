/*
 * XREFs of SHAlloc @ 0x1800D67A0
 * Callers:
 *     ?SHWaitOp_OperateInternal@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800DC9C4 (-SHWaitOp_OperateInternal@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CacheNameStrings@CTTFProps@@AEAAJGG@Z @ 0x180131A5C (-_CacheNameStrings@CTTFProps@@AEAAJGG@Z.c)
 *     ?_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z @ 0x180131CEC (-_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z.c)
 *     DragQueryInfo @ 0x1802266F0 (DragQueryInfo.c)
 *     ?_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z @ 0x1803861CC (-_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E09B4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

void *__stdcall SHAlloc(SIZE_T cb)
{
  void *v2; // [rsp+38h] [rbp+10h] BYREF

  CTCoAllocPolicy::Alloc((void *)cb, 1u, cb, &v2);
  return v2;
}
