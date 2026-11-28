/*
 * XREFs of ?GetAttributesOf@CHomeGroupUserFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1804A3E00
 * Callers:
 *     ?ParseDisplayName@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1804A4820 (-ParseDisplayName@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIS.c)
 * Callees:
 *     ?_GetAttributes@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAK@Z @ 0x1804A55D8 (-_GetAttributes@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAK@Z.c)
 */

int __fastcall CHomeGroupUserFolder::GetAttributesOf(
        CHomeGroupUserFolder *this,
        unsigned int a2,
        const struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  int result; // eax
  unsigned int v6; // edi
  unsigned int v11; // [rsp+48h] [rbp+10h] BYREF

  v4 = *a4;
  result = 0;
  v6 = 0;
  if ( a2 )
  {
    while ( result >= 0 )
    {
      result = CHomeGroupUserFolder::_GetAttributes((CHomeGroupUserFolder *)((char *)this - 24), *a3, *a4, &v11);
      if ( result >= 0 )
        v4 &= v11;
      ++v6;
      ++a3;
      if ( v6 >= a2 )
      {
        if ( result < 0 )
          return result;
        goto LABEL_7;
      }
    }
  }
  else
  {
LABEL_7:
    *a4 = v4;
  }
  return result;
}
