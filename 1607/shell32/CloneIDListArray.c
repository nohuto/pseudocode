/*
 * XREFs of CloneIDListArray @ 0x18007F4EC
 * Callers:
 *     ?Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z @ 0x1800F65EC (-Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z.c)
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x180151DF4 (-_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPE.c)
 *     ?_CreateIEnumIDListOnIDLists@@YAJPEBQEFBU_ITEMID_CHILD@@IIPEAPEAUIEnumIDList@@@Z @ 0x180289BD0 (-_CreateIEnumIDListOnIDLists@@YAJPEBQEFBU_ITEMID_CHILD@@IIPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     FreeIDListArrayChild @ 0x180086F14 (FreeIDListArrayChild.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180101B10 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010896C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CloneIDListArray(
        void *a1,
        const struct _ITEMIDLIST_RELATIVE **a2,
        unsigned int *a3,
        struct _ITEMIDLIST_RELATIVE ***a4)
{
  unsigned int v4; // ebx
  unsigned int v5; // ebp
  const struct _ITEMIDLIST_RELATIVE **v8; // r15
  struct _ITEMIDLIST_RELATIVE **v9; // r14
  int v10; // eax
  int v11; // edi
  unsigned int i; // esi
  __int64 result; // rax
  void *v14; // [rsp+20h] [rbp-58h] BYREF

  v4 = 0;
  v5 = (unsigned int)a1;
  v8 = a2;
  if ( (_DWORD)a1 && a2 )
  {
    v14 = 0LL;
    v9 = 0LL;
    if ( is_mul_ok((unsigned int)a1, 8uLL) )
    {
      v10 = CTCoAllocPolicy::Alloc(a1, 1u, 8LL * (unsigned int)a1, &v14);
      v9 = (struct _ITEMIDLIST_RELATIVE **)v14;
      v11 = v10;
    }
    else
    {
      v11 = -2147024362;
    }
    for ( i = 0; i < v5; ++v8 )
    {
      if ( v11 < 0 )
        break;
      v11 = SHILClone(*v8, &v9[i]);
      if ( v11 < 0 )
      {
        FreeIDListArrayChild(v9, i);
        v9 = 0LL;
      }
      ++i;
    }
  }
  else
  {
    v9 = 0LL;
    v11 = 1;
  }
  *a4 = v9;
  result = (unsigned int)v11;
  if ( v11 >= 0 )
    v4 = v5;
  *a3 = v4;
  return result;
}
