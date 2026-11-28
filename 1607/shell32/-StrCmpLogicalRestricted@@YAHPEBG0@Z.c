/*
 * XREFs of ?StrCmpLogicalRestricted@@YAHPEBG0@Z @ 0x18029D1E4
 * Callers:
 *     ?OnCompareCategory@CDetailCategorizer@@MEAAHKK@Z @ 0x1802B95B0 (-OnCompareCategory@CDetailCategorizer@@MEAAHKK@Z.c)
 *     s_ComparePropInfo @ 0x18044D600 (s_ComparePropInfo.c)
 *     ?CompareVariantsDirection@@YAHPEAUIShellFolder2@@PEAUIItemStore@@1PEBUtagITEMKEY@@2PEFBU_ITEMID_CHILD@@3AEBU_tagpropertykey@@HPEAUIViewStateInfo@@H@Z @ 0x180467878 (-CompareVariantsDirection@@YAHPEAUIShellFolder2@@PEAUIItemStore@@1PEBUtagITEMKEY@@2PEFBU_ITEMID_.c)
 * Callees:
 *     SHRestricted @ 0x1800FB3A0 (SHRestricted.c)
 */

int __fastcall StrCmpLogicalRestricted(PCWSTR psz1, PCWSTR psz2)
{
  if ( SHRestricted(REST_NOSTRCMPLOGICAL) )
    return StrCmpIW(psz1, psz2);
  else
    return StrCmpLogicalW(psz1, psz2);
}
