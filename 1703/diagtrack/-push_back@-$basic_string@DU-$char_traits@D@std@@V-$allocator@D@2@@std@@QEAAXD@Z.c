/*
 * XREFs of ?push_back@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXD@Z @ 0x1800C855C
 * Callers:
 *     ??$getline@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@YAAEAV?$basic_istream@DU?$char_traits@D@std@@@0@$$QEAV10@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@D@Z @ 0x1800D3FB8 (--$getline@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@YAAEAV-$basic_istream@DU-$char_traits@D.c)
 * Callees:
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K@Z @ 0x180028C68 (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K@Z.c)
 */

__int64 __fastcall std::string::push_back(_QWORD *a1, char a2)
{
  __int64 *v2; // rdi
  __int64 v4; // rdx
  _QWORD *v5; // rbx
  __int64 result; // rax

  v2 = a1 + 2;
  v4 = a1[2];
  v5 = a1;
  if ( v4 == a1[3] )
    std::string::_Grow((const void **)a1, v4 + 1);
  if ( v5[3] >= 0x10uLL )
    v5 = (_QWORD *)*v5;
  *((_BYTE *)v5 + (*v2)++) = a2;
  result = *v2;
  *((_BYTE *)v5 + *v2) = 0;
  return result;
}
