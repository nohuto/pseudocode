/*
 * XREFs of ?WalkTree@CRegTreeOptions@@UEAAJW4tagWALK_TREE_CMD@@@Z @ 0x1803C5020
 * Callers:
 *     <none>
 * Callees:
 *     ?_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z @ 0x1803C627C (-_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z.c)
 */

__int64 __fastcall CRegTreeOptions::WalkTree(__int64 a1, unsigned int a2)
{
  LPARAM v2; // r9
  HWND v4; // rcx
  WPARAM i; // r8
  LRESULT v7; // rax
  LRESULT v8; // rbx

  v2 = 0LL;
  v4 = *(HWND *)(a1 + 32);
  for ( i = 0LL; ; i = 1LL )
  {
    v7 = SendMessageW(v4, 0x110Au, i, v2);
    v8 = v7;
    if ( !v7 )
      break;
    CRegTreeOptions::_WalkTreeRecursive(a1, v7, a2);
    v4 = *(HWND *)(a1 + 32);
    v2 = v8;
  }
  return 0LL;
}
