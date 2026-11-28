/*
 * XREFs of ?GetIDList@LegacyInterruptSource@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180059C90
 * Callers:
 *     ?_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800452E4 (-_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180056730 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180112290 (memcpy_0.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall LegacyInterruptSource::GetIDList(LegacyInterruptSource *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  const void *v2; // rsi
  size_t v3; // rdi
  SIZE_T v5; // rbp
  void *v6; // rbx
  LPMALLOC ppMalloc; // [rsp+20h] [rbp-28h] BYREF

  v2 = (const void *)*((_QWORD *)this + 2);
  v3 = 0LL;
  if ( !v2 )
    return 2147549183LL;
  v5 = (unsigned int)ILGetSizeAndDepth(*((const struct _ITEMIDLIST_RELATIVE **)this + 2), 0LL);
  v6 = CoTaskMemAlloc(v5);
  if ( v6 )
  {
    if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
    {
      v3 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v6);
      ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
    }
    memset_0(v6, 0, v3);
    memcpy_0(v6, v2, v5);
  }
  *a2 = (struct _ITEMIDLIST_ABSOLUTE *)v6;
  return v6 == 0LL ? 0x8007000E : 0;
}
