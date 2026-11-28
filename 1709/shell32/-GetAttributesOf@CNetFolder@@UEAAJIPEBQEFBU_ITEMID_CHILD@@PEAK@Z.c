/*
 * XREFs of ?GetAttributesOf@CNetFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180340390
 * Callers:
 *     ?_ContinueParse@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180341E78 (-_ContinueParse@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK.c)
 * Callees:
 *     ?IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z @ 0x18002C7D8 (-IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_IsPrintShare@CNetFolder@@CAHPEBUIDNETRESOURCE@@@Z @ 0x180343B84 (-_IsPrintShare@CNetFolder@@CAHPEBUIDNETRESOURCE@@@Z.c)
 *     ?_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180343BF0 (-_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

__int64 __fastcall CNetFolder::GetAttributesOf(
        CNetFolder *this,
        unsigned int a2,
        const struct _ITEMIDLIST_RELATIVE **a3,
        unsigned int *a4)
{
  const struct _ITEMIDLIST_RELATIVE **v5; // rbx
  int *v6; // r9
  unsigned int v7; // r10d
  int v8; // r8d
  const struct IDNETRESOURCE *v9; // rcx
  int v10; // edx
  __int64 v11; // rcx
  int v12; // r8d
  int v13; // r11d

  v5 = a3;
  if ( (unsigned int)IsSelf(a2, a3) )
  {
    *v6 &= 0xB0000044;
  }
  else
  {
    v8 = *v6;
    if ( a2 )
    {
      while ( 1 )
      {
        v9 = CNetFolder::_IsValidID(*v5);
        v7 = v9 == 0LL ? 0x80070057 : 0;
        if ( !v9 )
          break;
        if ( (unsigned int)CNetFolder::_IsPrintShare(v9) )
          v10 = v10 & 0xF7FFEFF | 0x100;
        if ( !v11 )
          break;
        v8 = v10 & v12;
        ++v5;
        if ( v13 + 1 >= a2 )
          goto LABEL_11;
      }
      v8 = 0;
    }
LABEL_11:
    *v6 = v8;
  }
  return v7;
}
