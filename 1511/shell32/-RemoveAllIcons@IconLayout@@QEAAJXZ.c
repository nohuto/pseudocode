/*
 * XREFs of ?RemoveAllIcons@IconLayout@@QEAAJXZ @ 0x18011B4A0
 * Callers:
 *     ?Destroy@IconLayout@@SAXPEAPEAV1@@Z @ 0x18011B210 (-Destroy@IconLayout@@SAXPEAPEAV1@@Z.c)
 *     ?_SaveCurLayout@CDesktopBrowser@@IEAAJXZ @ 0x1804A91F0 (-_SaveCurLayout@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     DSA_DeleteAllItems @ 0x1800C2BB0 (DSA_DeleteAllItems.c)
 */

__int64 __fastcall IconLayout::RemoveAllIcons(IconLayout *this)
{
  int *v1; // rax
  BOOL v2; // ebx
  int v4; // edi
  int i; // ebp
  struct _DSA *v6; // rcx
  LPVOID *ItemPtr; // rax

  v1 = (int *)*((_QWORD *)this + 1);
  v2 = 0;
  if ( v1 )
    v4 = *v1;
  else
    v4 = 0;
  for ( i = 0; i < v4; ++i )
  {
    ItemPtr = (LPVOID *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 1), i);
    CoTaskMemFree(*ItemPtr);
  }
  v6 = (struct _DSA *)*((_QWORD *)this + 1);
  if ( v6 )
    v2 = g_pfn_DSA_DeleteAllItems(v6);
  return !v2 ? 0x80004005 : 0;
}
