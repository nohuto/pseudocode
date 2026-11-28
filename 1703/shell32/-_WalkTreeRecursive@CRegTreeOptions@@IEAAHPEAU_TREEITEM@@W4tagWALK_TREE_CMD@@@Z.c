/*
 * XREFs of ?_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z @ 0x1803325EC
 * Callers:
 *     ?WalkTree@CRegTreeOptions@@UEAAJW4tagWALK_TREE_CMD@@@Z @ 0x1803313A0 (-WalkTree@CRegTreeOptions@@UEAAJW4tagWALK_TREE_CMD@@@Z.c)
 *     ?_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z @ 0x1803325EC (-_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?ToggleItem@CRegTreeOptions@@UEAAJPEAU_TREEITEM@@@Z @ 0x180330F30 (-ToggleItem@CRegTreeOptions@@UEAAJPEAU_TREEITEM@@@Z.c)
 *     ?_GetCheckStatus@CRegTreeOptions@@IEAAJPEAXPEAHH@Z @ 0x1803314C8 (-_GetCheckStatus@CRegTreeOptions@@IEAAJPEAXPEAHH@Z.c)
 *     ?_SaveCheckStatus@CRegTreeOptions@@IEAAJPEAXH@Z @ 0x1803324EC (-_SaveCheckStatus@CRegTreeOptions@@IEAAJPEAXH@Z.c)
 *     ?_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z @ 0x1803325EC (-_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z.c)
 */

__int64 __fastcall CRegTreeOptions::_WalkTreeRecursive(HWND *a1, struct _TREEITEM *a2, unsigned int a3)
{
  LRESULT v5; // rax
  int v6; // ebx
  HWND v7; // rcx
  void *v8; // rdx
  void *v9; // rdi
  _DWORD *v10; // rsi
  int v11; // r8d
  int v13; // [rsp+20h] [rbp-60h]
  LPARAM lParam; // [rsp+28h] [rbp-58h] BYREF
  struct _TREEITEM *v15; // [rsp+30h] [rbp-50h]
  LPARAM v16; // [rsp+38h] [rbp-48h] BYREF
  struct _TREEITEM *v17; // [rsp+40h] [rbp-40h] BYREF
  int v18; // [rsp+5Ch] [rbp-24h]
  void *lpMem; // [rsp+68h] [rbp-18h]

  v15 = a2;
  v5 = SendMessageW(a1[4], 0x110Au, 4uLL, (LPARAM)a2);
  v6 = 0;
  while ( 1 )
  {
    lParam = v5;
    if ( !v5 )
      break;
    CRegTreeOptions::_WalkTreeRecursive(a1, v5, a3);
    v5 = SendMessageW(a1[4], 0x110Au, 1uLL, lParam);
  }
  memset_0(&v17, 0, 0x30uLL);
  v7 = a1[4];
  v17 = v15;
  LODWORD(v16) = 54;
  SendMessageW(v7, 0x113Eu, 0LL, (LPARAM)&v16);
  if ( !a3 )
  {
    v10 = lpMem;
    if ( !*((_DWORD *)lpMem + 3) )
      return 1LL;
    if ( (v18 & 0xFFFFFFFD) != 0 )
    {
      if ( v18 != 1 )
      {
LABEL_23:
        v10[3] = 0;
        return 1LL;
      }
      v11 = 0;
    }
    else
    {
      v11 = 1;
    }
    CRegTreeOptions::_SaveCheckStatus((CRegTreeOptions *)a1, *(void **)lpMem, v11);
    goto LABEL_23;
  }
  if ( a3 != 1 )
  {
    if ( a3 - 2 > 1 )
      return 1LL;
    v8 = *(void **)lpMem;
    if ( v18 )
    {
      if ( v18 == 1 )
      {
LABEL_11:
        v13 = 0;
        goto LABEL_13;
      }
      if ( v18 != 2 )
      {
        if ( v18 != 3 )
          return 1LL;
        goto LABEL_11;
      }
    }
    v13 = 1;
LABEL_13:
    LODWORD(lParam) = 0;
    LOBYTE(v6) = a3 == 2;
    CRegTreeOptions::_GetCheckStatus((CRegTreeOptions *)a1, v8, (int *)&lParam, v6);
    if ( v13 != (_DWORD)lParam )
      CRegTreeOptions::ToggleItem(a1, v15);
    return 1LL;
  }
  v9 = lpMem;
  if ( lpMem )
  {
    SHRegCloseUSKey(*(HUSKEY *)lpMem);
    CZeroInitNew::operator delete(v9);
  }
  return 1LL;
}
