/*
 * XREFs of ??$make_pair@AEBQEBGV?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@@std@@YA?AU?$pair@PEBGV?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@@0@AEBQEBG$$QEAV?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@0@@Z @ 0x1800F7EE0
 * Callers:
 *     ?PopulatePermissions@CRunExeWithArgsAction@Diagnostics@Microsoft@@CAXXZ @ 0x1800FB610 (-PopulatePermissions@CRunExeWithArgsAction@Diagnostics@Microsoft@@CAXXZ.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::make_pair<unsigned short const * const &,std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>>(
        _QWORD *a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v3; // r9
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r10
  _QWORD *result; // rax

  v3 = *a2;
  v4 = a3[2];
  v5 = a3[1];
  v6 = *a3;
  *a3 = 0LL;
  a3[1] = 0LL;
  a3[2] = 0LL;
  *a1 = v3;
  a1[3] = v4;
  result = a1;
  a1[1] = v6;
  a1[2] = v5;
  return result;
}
