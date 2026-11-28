/*
 * XREFs of ?_Assign_rv@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX$$QEAV12@@Z @ 0x180021D30
 * Callers:
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180021BCC (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800220F4 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@$$QEAV01@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::string::_Assign_rv(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // rbx
  __int64 result; // rax

  v2 = a2;
  if ( a2[3] < 0x10uLL )
  {
    if ( a2[2] != -1LL )
      memmove(a1, a2, a2[2] + 1LL);
  }
  else
  {
    if ( a1 )
      *a1 = *a2;
    *a2 = 0LL;
  }
  a1[2] = v2[2];
  result = v2[3];
  a1[3] = result;
  v2[3] = 15LL;
  v2[2] = 0LL;
  if ( v2[3] >= 0x10uLL )
    v2 = (_QWORD *)*v2;
  *(_BYTE *)v2 = 0;
  return result;
}
