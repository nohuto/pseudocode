/*
 * XREFs of sub_180205FA8 @ 0x180205FA8
 * Callers:
 *     sub_1802061B4 @ 0x1802061B4 (sub_1802061B4.c)
 *     sub_180268B44 @ 0x180268B44 (sub_180268B44.c)
 * Callees:
 *     sub_180205D08 @ 0x180205D08 (sub_180205D08.c)
 */

// Hidden C++ exception states: #wind=6
__int64 sub_180205FA8(unsigned int a1, IUnknown *a2, __int64 (__fastcall ***a3)(_QWORD, const IID *, __int64 *), ...)
{
  void **v5; // rsi
  int v6; // ebx
  ITEMIDLIST *v7; // rdi
  void **v8; // rcx
  LPCITEMIDLIST pidl; // [rsp+58h] [rbp+20h] BYREF
  va_list pidla; // [rsp+58h] [rbp+20h]
  void **ppv; // [rsp+60h] [rbp+28h] BYREF
  va_list ppva; // [rsp+60h] [rbp+28h]
  va_list va2; // [rsp+68h] [rbp+30h] BYREF

  va_start(va2, a3);
  va_start(ppva, a3);
  va_start(pidla, a3);
  pidl = va_arg(ppva, LPCITEMIDLIST);
  va_copy(va2, ppva);
  ppv = va_arg(va2, void **);
  v5 = ppv;
  *ppv = 0LL;
  ppv = 0LL;
  v6 = SHGetIDListFromObject(a2, (LPITEMIDLIST *)ppva);
  if ( v6 >= 0 )
  {
    pidl = 0LL;
    v6 = sub_180205D08(a1, (const ITEMIDLIST *)ppv, a3, (ITEMIDLIST **)pidla);
    v7 = (ITEMIDLIST *)pidl;
    if ( v6 >= 0 )
      v6 = SHCreateItemFromIDList(pidl, &stru_1805F5EB8, v5);
    pidl = 0LL;
    CoTaskMemFree(v7);
  }
  v8 = ppv;
  ppv = 0LL;
  CoTaskMemFree(v8);
  return (unsigned int)v6;
}
