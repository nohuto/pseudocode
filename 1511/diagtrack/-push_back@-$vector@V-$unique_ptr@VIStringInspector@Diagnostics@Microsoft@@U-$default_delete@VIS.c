/*
 * XREFs of ?push_back@?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAX$$QEAV?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@2@@Z @ 0x1800FDAE8
 * Callers:
 *     ?AddInspector@CComposedOrInspector@Diagnostics@Microsoft@@QEAAXV?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800F9DC0 (-AddInspector@CComposedOrInspector@Diagnostics@Microsoft@@QEAAXV-$unique_ptr@VIStringInspector@D.c)
 *     ?PopulatePermissions@CRunExeWithArgsAction@Diagnostics@Microsoft@@CAXXZ @ 0x1800FB610 (-PopulatePermissions@CRunExeWithArgsAction@Diagnostics@Microsoft@@CAXXZ.c)
 * Callees:
 *     ?_Reserve@?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800FD9A0 (-_Reserve@-$vector@V-$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U-$default_delete@VISt.c)
 */

unsigned __int64 __fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>::push_back(
        unsigned __int64 *a1,
        unsigned __int64 *a2)
{
  unsigned __int64 result; // rax
  __int64 v5; // rdi
  unsigned __int64 *v6; // rdx
  unsigned __int64 v7; // rcx
  unsigned __int64 *v8; // rcx

  result = a1[1];
  if ( (unsigned __int64)a2 >= result || *a1 > (unsigned __int64)a2 )
  {
    if ( result == a1[2] )
      result = std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>::_Reserve(a1);
    v8 = (unsigned __int64 *)a1[1];
    if ( v8 )
    {
      result = *a2;
      *a2 = 0LL;
      *v8 = result;
    }
  }
  else
  {
    v5 = (__int64)((__int64)a2 - *a1) >> 3;
    if ( result == a1[2] )
      result = std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>::_Reserve(a1);
    v6 = (unsigned __int64 *)a1[1];
    v7 = *a1;
    if ( v6 )
    {
      result = *(_QWORD *)(v7 + 8 * v5);
      *(_QWORD *)(v7 + 8 * v5) = 0LL;
      *v6 = result;
    }
  }
  a1[1] += 8LL;
  return result;
}
