/*
 * XREFs of ??$make_pair@AEBQEBGV?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@@std@@YA?AU?$pair@PEBGV?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@@0@AEBQEBG$$QEAV?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@0@@Z @ 0x1801906E4
 * Callers:
 *     ?PopulatePermissions@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ @ 0x180193854 (-PopulatePermissions@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::make_pair<unsigned short const * const &,std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *result; // rax

  *a1 = *a2;
  a1[1] = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  a1[1] = *a3;
  a1[2] = a3[1];
  a1[3] = a3[2];
  result = a1;
  *a3 = 0LL;
  a3[1] = 0LL;
  a3[2] = 0LL;
  return result;
}
