/*
 * XREFs of ?s_IDListSortCallback@CAppResolverCacheBuilder@@CAHPEBU_ITEMID_CHILD@@0PEAUIShellFolder@@@Z @ 0x1800E1E60
 * Callers:
 *     _DPA_MergeSort @ 0x1800D7E90 (_DPA_MergeSort.c)
 *     _DPA_MergeSort2 @ 0x1800D80D0 (_DPA_MergeSort2.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800E1F90 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801B211A (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

int __fastcall CAppResolverCacheBuilder::s_IDListSortCallback(
        const struct _ITEMIDLIST_RELATIVE *p1,
        const struct _ITEMIDLIST_RELATIVE *p2,
        LPARAM lParam)
{
  __int64 v6; // rbp
  unsigned int v7; // edx
  size_t v8; // r11
  int result; // eax
  unsigned int v10; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v11[2]; // [rsp+38h] [rbp-30h] BYREF

  v6 = 0x10000000LL;
  if ( p1 == p2
    || (ILGetSizeAndDepth(p1, v11), v7 = ILGetSizeAndDepth(p2, &v10), (_DWORD)v8 == v7)
    && v11[0] == v10
    && !memcmp_0(p1, p2, v8) )
  {
    LOWORD(result) = 0;
    return (__int16)result;
  }
  if ( (**(int (__fastcall ***)(LPARAM, GUID *, unsigned int *))lParam)(
         lParam,
         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         v11) < 0 )
    v6 = 0LL;
  else
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v11 + 16LL))(*(_QWORD *)v11);
  result = (*(__int64 (__fastcall **)(LPARAM, __int64, const struct _ITEMIDLIST_RELATIVE *, const struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)lParam + 56LL))(
             lParam,
             v6,
             p1,
             p2);
  if ( result >= 0 )
    return (__int16)result;
  return -1;
}
