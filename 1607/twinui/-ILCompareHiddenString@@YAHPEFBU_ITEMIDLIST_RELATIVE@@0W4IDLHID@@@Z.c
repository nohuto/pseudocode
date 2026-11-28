/*
 * XREFs of ?ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x18047EFF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1802C400C (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180577334 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x180577404 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall ILCompareHiddenString(const ITEMIDLIST *a1, const ITEMIDLIST *a2, int a3)
{
  const struct _HIDDENITEMID *v5; // rsi
  const struct _HIDDENITEMID *v6; // rax
  const struct _HIDDENITEMID *v7; // rbx
  __int16 v8; // ax
  const CHAR *v9; // rdx
  const CHAR *v10; // rcx
  const CHAR *v12; // rbp
  unsigned int v13; // r8d
  char *v14; // rdx
  char *v15; // rcx
  int v16; // ebx
  _WORD v17[68]; // [rsp+30h] [rbp-C8h] BYREF
  char *v18; // [rsp+B8h] [rbp-40h]
  int v19; // [rsp+C0h] [rbp-38h]

  v5 = ILFindHiddenIDOn(a1, a3);
  v6 = ILFindHiddenIDOn(a2, a3);
  v7 = v6;
  if ( !v5 )
    return -(v6 != 0LL);
  if ( !v6 )
    return 1;
  v8 = *((_WORD *)v5 + 4);
  if ( v8 == *((_WORD *)v7 + 4) )
  {
    v9 = (char *)v7 + 10;
    v10 = (char *)v5 + 10;
    if ( v8 == 2 )
      return ualstrcmpW(v10, v9);
    else
      return lstrcmpA(v10, v9);
  }
  else
  {
    v17[0] = 0;
    v18 = (char *)v17;
    v19 = 65;
    v12 = (char *)v5 + 10;
    if ( *((_WORD *)v5 + 4) != 1 )
      v12 = (char *)v7 + 10;
    ShStrW::Reset((ShStrW *)v17);
    ShStrW::_SetStr((ShStrW *)v17, v12, v13);
    if ( *((_WORD *)v5 + 4) == 1 )
    {
      v14 = (char *)v7 + 10;
      v15 = v18;
    }
    else
    {
      v15 = (char *)v5 + 10;
      v14 = v18;
    }
    v16 = ualstrcmpW(v15, v14);
    ShStrW::Reset((ShStrW *)v17);
    return v16;
  }
}
