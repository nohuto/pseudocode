/*
 * XREFs of ILIsEqualByAlias @ 0x180473528
 * Callers:
 *     ?OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z @ 0x1801D8A80 (-OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     ILIsEqual @ 0x180056600 (ILIsEqual.c)
 *     SHILAliasTranslate @ 0x180060020 (SHILAliasTranslate.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall ILIsEqualByAlias(ITEMIDLIST *a1, __int64 a2)
{
  ITEMIDLIST *v2; // rbp
  const ITEMIDLIST *v3; // rbx
  __int64 v4; // rdx
  ITEMIDLIST *v5; // rsi
  ITEMIDLIST *v6; // rdi
  unsigned int v7; // ebx
  LPCITEMIDLIST pidl1; // [rsp+20h] [rbp-38h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+28h] [rbp-30h] BYREF

  v2 = (ITEMIDLIST *)a2;
  v3 = a1;
  SHILAliasTranslate(a1, a2, 63, (LPITEMIDLIST *)&pidl1);
  v5 = (ITEMIDLIST *)pidl1;
  if ( pidl1 )
    v3 = pidl1;
  SHILAliasTranslate(v2, v4, 63, (LPITEMIDLIST *)&pidl2);
  v6 = (ITEMIDLIST *)pidl2;
  if ( pidl2 )
    v2 = (ITEMIDLIST *)pidl2;
  v7 = ILIsEqual(v3, v2);
  CoTaskMemFree(v5);
  CoTaskMemFree(v6);
  return v7;
}
