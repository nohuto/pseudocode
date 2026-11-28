/*
 * XREFs of ?_Assign_rv_contents@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX$$QEAV12@@Z @ 0x18002871C
 * Callers:
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180028464 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800286F4 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@$$QEAV01@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 */

__int64 __fastcall std::string::_Assign_rv_contents(_QWORD *a1, _QWORD *a2)
{
  __int64 result; // rax

  if ( a2[3] < 0x10uLL )
  {
    memcpy_0(a1, a2, a2[2] + 1LL);
  }
  else
  {
    if ( a1 )
      *a1 = *a2;
    *a2 = 0LL;
  }
  a1[2] = a2[2];
  result = a2[3];
  a1[3] = result;
  a2[2] = 0LL;
  a2[3] = 15LL;
  *(_BYTE *)a2 = 0;
  return result;
}
