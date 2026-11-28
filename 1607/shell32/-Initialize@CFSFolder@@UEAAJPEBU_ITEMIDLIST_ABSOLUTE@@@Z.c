/*
 * XREFs of ?Initialize@CFSFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180171B90
 * Callers:
 *     <none>
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800E1F90 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?_ResetForInitialize@CFSFolder@@IEAAJXZ @ 0x18016D7D4 (-_ResetForInitialize@CFSFolder@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolder::Initialize(CFSFolder *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  SIZE_T v4; // rbp
  void *v5; // rbx
  size_t v6; // r14
  LPMALLOC ppMalloc; // [rsp+20h] [rbp-28h] BYREF

  CFSFolder::_ResetForInitialize((CFSFolder *)((char *)this - 72));
  if ( a2 )
  {
    v4 = (unsigned int)ILGetSizeAndDepth(a2, 0LL);
    v5 = CoTaskMemAlloc(v4);
    if ( v5 )
    {
      v6 = 0LL;
      if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
      {
        v6 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v5);
        ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
      }
      memset_0(v5, 0, v6);
      memcpy_0(v5, a2, v4);
    }
    *((_QWORD *)this + 45) = v5;
    if ( v5 )
      return 0LL;
    else
      return 2147942414LL;
  }
  else
  {
    *((_QWORD *)this + 45) = 0LL;
    return 2147942487LL;
  }
}
