/*
 * XREFs of SHILCombineParentAndFirst @ 0x1800B4F74
 * Callers:
 *     ?BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180053B50 (-BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GU.c)
 *     ?BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B4D00 (-BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180056730 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     memcpy_0 @ 0x180112290 (memcpy_0.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

__int64 __fastcall SHILCombineParentAndFirst(const struct _ITEMIDLIST_RELATIVE *Src, void *a2, int a3, _QWORD *a4)
{
  __int64 result; // rax
  unsigned int v8; // esi
  unsigned int v9; // ebx
  char *v10; // rax
  char *v11; // rdi
  __int64 v12; // rbx

  *a4 = 0LL;
  result = 2147942487LL;
  if ( Src )
  {
    v8 = a3 - (_DWORD)a2;
    v9 = ILGetSizeAndDepth(Src, 0LL);
    if ( v8 + v9 < v9 )
    {
      return 2147942934LL;
    }
    else
    {
      v10 = (char *)CoTaskMemAlloc(v8 + v9);
      v11 = v10;
      if ( v10 )
        memset_0(v10, 0, v8 + v9);
      *a4 = v11;
      if ( v11 )
      {
        v12 = v9 - 2;
        memcpy_0(v11, Src, (unsigned int)v12);
        memcpy_0(&v11[v12], a2, v8);
        return 0LL;
      }
      else
      {
        return 2147942414LL;
      }
    }
  }
  return result;
}
