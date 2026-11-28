/*
 * XREFs of _FindAssocPropKey @ 0x18013055C
 * Callers:
 *     ?_GetAssocKeyValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_tagpropertykey@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x180096F6C (-_GetAssocKeyValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_tagpropertykey@@PEAHP.c)
 *     AssocGetPropListForExt @ 0x180130390 (AssocGetPropListForExt.c)
 *     AssocGetDetailsOfPropKeyEx @ 0x18025010C (AssocGetDetailsOfPropKeyEx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FindAssocPropKey(__int64 a1, unsigned int *a2)
{
  unsigned int v3; // r8d
  int v4; // r9d
  __int64 v5; // rcx
  __int64 v7; // rax

  *a2 = 0;
  v3 = 0;
  v4 = -2147467259;
  do
  {
    if ( v3 >= 0x14 )
      break;
    v5 = (__int64)*(&off_180641760 + 4 * v3);
    if ( *(_DWORD *)(a1 + 16) == *(_DWORD *)(v5 + 16) )
    {
      v7 = *(_QWORD *)a1 - *(_QWORD *)v5;
      if ( *(_QWORD *)a1 == *(_QWORD *)v5 )
        v7 = *(_QWORD *)(a1 + 8) - *(_QWORD *)(v5 + 8);
      if ( !v7 )
      {
        v4 = 0;
        *a2 = v3;
      }
    }
    ++v3;
  }
  while ( v4 < 0 );
  return (unsigned int)v4;
}
