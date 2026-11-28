/*
 * XREFs of ?push_back@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXD@Z @ 0x18004306C
 * Callers:
 *     ??$_Construct@PEBE@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXPEBEQEBEUinput_iterator_tag@1@@Z @ 0x18003DFA0 (--$_Construct@PEBE@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXPEBEQEBEUin.c)
 *     ??$getline@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@YAAEAV?$basic_istream@DU?$char_traits@D@std@@@0@$$QEAV10@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@D@Z @ 0x180056ED4 (--$getline@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@YAAEAV-$basic_istream@DU-$char_traits@D.c)
 *     ??$_Construct@PEAG@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXPEAGQEAGUinput_iterator_tag@1@@Z @ 0x18015FCD0 (--$_Construct@PEAG@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXPEAGQEAGUin.c)
 * Callees:
 *     <none>
 */

const void **__fastcall std::string::push_back(const void **a1, __int64 a2)
{
  unsigned __int64 v2; // r8
  bool v3; // cf
  const void **result; // rax

  v2 = (unsigned __int64)a1[2];
  if ( v2 >= (unsigned __int64)a1[3] )
    return std::basic_string_char_std::char_traits_char__std::allocator_char___::_Reallocate_grow_by__lambda_319d5e083f45f90dcdce5dce53cbb275__char_(
             a1,
             a2,
             v2,
             a2);
  v3 = (unsigned __int64)a1[3] < 0x10;
  result = (const void **)(v2 + 1);
  a1[2] = (const void *)(v2 + 1);
  if ( !v3 )
    a1 = (const void **)*a1;
  *((_BYTE *)a1 + v2) = a2;
  *((_BYTE *)a1 + v2 + 1) = 0;
  return result;
}
