/*
 * XREFs of ?MergeProgIdArrays@@YA_NAEBVCProgidArray@@AEAV1@@Z @ 0x1802ACF1C
 * Callers:
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800D4A24 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800D4D14 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 * Callees:
 *     ?Find@CProgidArray@@QEBAPEBGPEBG@Z @ 0x1800A4D24 (-Find@CProgidArray@@QEBAPEBGPEBG@Z.c)
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x1800A4DF0 (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 */

char __fastcall MergeProgIdArrays(const struct CProgidArray *a1, struct CProgidArray *a2)
{
  char v2; // si
  int v3; // ebp
  __int64 v6; // rdi

  v2 = 0;
  v3 = 0;
  if ( *((_QWORD *)a1 + 1) )
  {
    v6 = 0LL;
    do
    {
      if ( !CProgidArray::Find(a2, *(const unsigned __int16 **)(v6 + *(_QWORD *)a1))
        && CProgidArray::FindOrAdd(a2, *(const unsigned __int16 **)(v6 + *(_QWORD *)a1)) )
      {
        v2 = 1;
      }
      ++v3;
      v6 += 8LL;
    }
    while ( (unsigned __int64)v3 < *((_QWORD *)a1 + 1) );
  }
  return v2;
}
