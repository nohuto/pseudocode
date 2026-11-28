/*
 * XREFs of ?_RemoveCopyHook@CDefView@@AEAAXXZ @ 0x1800B3E44
 * Callers:
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x1800B5BC4 (-_DestroyView@CDefView@@AEAAJH@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180072D90 (DSA_DeleteItem.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180087FDC (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     DSA_Destroy @ 0x18010B030 (DSA_Destroy.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall CDefView::_RemoveCopyHook(HWND *this)
{
  struct _DSA *v2; // rcx
  int v3; // ebx
  HWND *ItemPtr; // rax
  HWND *v5; // rdi
  _QWORD *v6; // rax
  CDefView *v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0LL;
  AcquireSRWLockExclusive(&g_srwDefViewCopyHookLock);
  v2 = g_hdsaDefViewCopyHook;
  if ( !g_hdsaDefViewCopyHook )
    goto LABEL_2;
  v3 = *(_DWORD *)g_hdsaDefViewCopyHook - 1;
  if ( v3 < 0 )
    goto LABEL_2;
  while ( 1 )
  {
    ItemPtr = (HWND *)g_pfn_DSA_GetItemPtr(v2, v3);
    v5 = ItemPtr;
    if ( !ItemPtr )
      goto LABEL_7;
    if ( !IsWindow(*ItemPtr) )
    {
      g_pfn_DSA_DeleteItem(g_hdsaDefViewCopyHook, v3);
      goto LABEL_7;
    }
    if ( *v5 == this[79] && v5[1] == (HWND)this )
      break;
LABEL_7:
    if ( --v3 < 0 )
      goto LABEL_2;
    v2 = g_hdsaDefViewCopyHook;
  }
  v6 = g_pfn_DSA_GetItemPtr(g_hdsaDefViewCopyHook, v3);
  if ( v6 )
  {
    v7 = (CDefView *)v6[1];
    g_pfn_DSA_DeleteItem(g_hdsaDefViewCopyHook, v3);
    if ( !*(_DWORD *)g_hdsaDefViewCopyHook )
    {
      DSA_Destroy(g_hdsaDefViewCopyHook);
      g_hdsaDefViewCopyHook = 0LL;
    }
  }
LABEL_2:
  ReleaseSRWLockExclusive(&g_srwDefViewCopyHookLock);
  SafeRelease<IShellView>(&v7);
}
