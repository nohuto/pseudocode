/*
 * XREFs of ?GetAttributesOf@CNetFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18016B390
 * Callers:
 *     ?_ContinueParse@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18016C454 (-_ContinueParse@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK.c)
 * Callees:
 *     ?IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z @ 0x1800A0A54 (-IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18018E818 (-_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_IsPrintShare@CNetFolder@@CAHPEBUIDNETRESOURCE@@@Z @ 0x180191128 (-_IsPrintShare@CNetFolder@@CAHPEBUIDNETRESOURCE@@@Z.c)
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
  const struct IDNETRESOURCE *v9; // rax
  int v10; // edx
  int v11; // r8d
  int v12; // r11d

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
        if ( !v9 )
          break;
        if ( (unsigned int)CNetFolder::_IsPrintShare(v9) )
          v10 = v10 & 0xF7FFEFF | 0x100;
        v7 = 0;
        v8 = v10 & v11;
        ++v5;
        if ( v12 + 1 >= a2 )
          goto LABEL_7;
      }
      v7 = -2147024809;
      v8 = 0;
    }
LABEL_7:
    *v6 = v8;
  }
  return v7;
}
