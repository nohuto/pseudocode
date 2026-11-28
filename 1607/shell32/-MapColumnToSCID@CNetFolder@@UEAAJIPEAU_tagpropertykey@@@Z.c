/*
 * XREFs of ?MapColumnToSCID@CNetFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x18016AD00
 * Callers:
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1800FFEA4 (-CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CNetFolder::MapColumnToSCID(CNetFolder *this, unsigned int a2, struct _tagpropertykey *a3)
{
  if ( a2 >= 6 )
  {
    *(_QWORD *)&a3->fmtid.Data1 = 0LL;
    *(_QWORD *)a3->fmtid.Data4 = 0LL;
    a3->pid = 0;
    return 2147942487LL;
  }
  else
  {
    _mm_lfence();
    *a3 = **(&off_18058B520 + 4 * a2);
    return 0LL;
  }
}
