/*
 * XREFs of ILIsEqualByAlias @ 0x1804F7960
 * Callers:
 *     ?OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z @ 0x1803A9C70 (-OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     SHLogILFromFSIL @ 0x1800C77F0 (SHLogILFromFSIL.c)
 *     ILIsEqual @ 0x1800FC0A0 (ILIsEqual.c)
 */

__int64 __fastcall ILIsEqualByAlias(const ITEMIDLIST *a1, const ITEMIDLIST *a2)
{
  const ITEMIDLIST *v3; // rbx
  __int64 v4; // rax
  void *v5; // rsi
  __int64 v6; // rax
  void *v7; // rdi
  unsigned int v8; // ebx

  v3 = a1;
  v4 = SHLogILFromFSIL(a1);
  v5 = (void *)v4;
  if ( v4 )
    v3 = (const ITEMIDLIST *)v4;
  v6 = SHLogILFromFSIL(a2);
  v7 = (void *)v6;
  if ( v6 )
    a2 = (const ITEMIDLIST *)v6;
  v8 = ILIsEqual(v3, a2);
  CoTaskMemFree(v5);
  CoTaskMemFree(v7);
  return v8;
}
