/*
 * XREFs of ??$_Rotate@PEAU_GUID@@@std@@YAPEAU_GUID@@PEAU1@00Urandom_access_iterator_tag@0@@Z @ 0x1800FC754
 * Callers:
 *     ??$_Insert@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x18003E738 (--$_Insert@V-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::_Rotate<_GUID *>(__int128 *a1, __int128 *a2, __int128 *a3)
{
  __int128 *v4; // rax
  __int128 *i; // r9
  __int128 v6; // xmm1
  __int128 *v7; // rax
  __int128 *j; // rcx
  __int128 v9; // xmm1
  __int128 *v10; // rax
  __int128 *k; // rcx
  __int128 v12; // xmm1

  v4 = a2;
  for ( i = a1; i != v4; *v4 = v6 )
  {
    if ( i == --v4 )
      break;
    v6 = *i;
    *i++ = *v4;
  }
  v7 = a3;
  for ( j = a2; j != v7; *v7 = v9 )
  {
    if ( j == --v7 )
      break;
    v9 = *j;
    *j++ = *v7;
  }
  v10 = a3;
  for ( k = a1; k != v10; *v10 = v12 )
  {
    if ( k == --v10 )
      break;
    v12 = *k;
    *k++ = *v10;
  }
  return (char *)a1 + (((char *)a3 - (char *)a2) & 0xFFFFFFFFFFFFFFF0uLL);
}
