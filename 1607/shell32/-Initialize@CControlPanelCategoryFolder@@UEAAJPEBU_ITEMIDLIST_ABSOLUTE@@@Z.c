/*
 * XREFs of ?Initialize@CControlPanelCategoryFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800FE770
 * Callers:
 *     <none>
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800E1F90 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::Initialize(
        CControlPanelCategoryFolder *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  int v4; // edi
  SIZE_T v5; // r14
  void *v6; // rbx
  size_t v7; // r15
  void *v8; // rbx
  LPMALLOC ppMalloc; // [rsp+20h] [rbp-38h] BYREF

  v4 = 1;
  if ( a2 )
  {
    v5 = (unsigned int)ILGetSizeAndDepth(a2, 0LL);
    v6 = CoTaskMemAlloc(v5);
    if ( v6 )
    {
      v7 = 0LL;
      if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
      {
        v7 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v6);
        ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
      }
      memset_0(v6, 0, v7);
      memcpy_0(v6, a2, v5);
    }
    else
    {
      v4 = 0;
    }
  }
  else
  {
    v6 = 0LL;
  }
  v8 = (void *)_InterlockedExchange64((volatile __int64 *)this + 5, (__int64)v6);
  if ( v8 )
    CoTaskMemFree(v8);
  return v4 == 0 ? 0x8007000E : 0;
}
