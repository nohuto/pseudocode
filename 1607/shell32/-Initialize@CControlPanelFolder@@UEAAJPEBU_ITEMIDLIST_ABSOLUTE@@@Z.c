/*
 * XREFs of ?Initialize@CControlPanelFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180102C00
 * Callers:
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800FEE34 (-IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800E1F90 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelFolder::Initialize(LPVOID *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  size_t v4; // rdi
  SIZE_T v5; // r14
  void *v6; // rbx
  LPMALLOC ppMalloc; // [rsp+20h] [rbp-28h] BYREF

  CoTaskMemFree(this[8]);
  v4 = 0LL;
  this[8] = 0LL;
  if ( a2 )
  {
    v5 = (unsigned int)ILGetSizeAndDepth(a2, 0LL);
    v6 = CoTaskMemAlloc(v5);
    if ( v6 )
    {
      if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
      {
        v4 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v6);
        ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
      }
      memset_0(v6, 0, v4);
      memcpy_0(v6, a2, v5);
    }
    this[8] = v6;
    return v6 == 0LL ? 0x8007000E : 0;
  }
  else
  {
    this[8] = 0LL;
    return 2147942487LL;
  }
}
