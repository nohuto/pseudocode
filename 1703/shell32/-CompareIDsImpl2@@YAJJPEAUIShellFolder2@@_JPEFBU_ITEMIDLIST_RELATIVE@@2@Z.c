/*
 * XREFs of ?CompareIDsImpl2@@YAJJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1802F713C
 * Callers:
 *     ?CompareIDs@COtherUsersFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802F7020 (-CompareIDs@COtherUsersFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CHomeGroupUserFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180419E90 (-CompareIDs@CHomeGroupUserFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1801C356C (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x180297984 (-CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     ILCompareRelIDs @ 0x1804733E4 (ILCompareRelIDs.c)
 */

__int64 __fastcall CompareIDsImpl2(
        unsigned int a1,
        struct IShellFolder2 *a2,
        __int64 a3,
        const struct _ITEMIDLIST_RELATIVE *a4,
        const struct _ITEMIDLIST_RELATIVE *a5)
{
  const struct _ITEMIDLIST_RELATIVE *v5; // r11
  unsigned int v8; // r10d
  int v9; // eax
  __int64 v10; // r11
  const struct _ITEMIDLIST_RELATIVE *v11; // rcx
  const struct _ITEMIDLIST_RELATIVE *v13; // r9

  v5 = a4;
  v8 = a1;
  if ( (a3 & 0x10000000) != 0 )
  {
    if ( !a1 )
    {
      v9 = ILIsChild(a4);
      v11 = a5;
      if ( !v9 || !(unsigned int)ILIsChild(a5) )
        return (unsigned int)ILCompareRelIDs(a2, v10, v11, a3);
    }
  }
  else
  {
    v13 = a5;
    if ( a1 || !(unsigned int)ILIsChild(v5) || !(unsigned int)ILIsChild(v13) )
      return (unsigned int)CompareIDsImpl(a2, a3, v5, v13);
  }
  return v8;
}
