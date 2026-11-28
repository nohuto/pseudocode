/*
 * XREFs of ?_Destroy@?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@IEAAXPEAV?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@2@0@Z @ 0x18011BDE4
 * Callers:
 *     ??1?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800504C4 (--1-$vector@V-$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U-$default_delete@VIStringIns.c)
 *     ?Parse@CGetFileAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1801193E0 (-Parse@CGetFileAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z.c)
 *     ?_Reallocate@?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x18011DFE4 (-_Reallocate@-$vector@V-$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U-$default_delete@V.c)
 *     ??$destroy@U?$pair@$$CB_KU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@std@@@?$_Wrap_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@std@@PEAX@std@@@std@@@std@@QEAAXPEAU?$pair@$$CB_KU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@1@@Z @ 0x1801361A8 (--$destroy@U-$pair@$$CB_KU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V.c)
 *     ??1?$pair@PEBGV?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@@std@@QEAA@XZ @ 0x180138570 (--1-$pair@PEBGV-$vector@V-$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U-$default_delete.c)
 *     ??_ECComposedOrInspector@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801385C0 (--_ECComposedOrInspector@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ?PopulatePermissions@CRunExeWithArgsAction@Diagnostics@Microsoft@@CAXXZ @ 0x18013A408 (-PopulatePermissions@CRunExeWithArgsAction@Diagnostics@Microsoft@@CAXXZ.c)
 * Callees:
 *     ??1?$unique_ptr@VCComposedOrInspector@Diagnostics@Microsoft@@U?$default_delete@VCComposedOrInspector@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801180A0 (--1-$unique_ptr@VCComposedOrInspector@Diagnostics@Microsoft@@U-$default_delete@VCComposedOrInspe.c)
 */

void __fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>::_Destroy(
        __int64 a1,
        void (__fastcall ****a2)(_QWORD, __int64),
        void (__fastcall ****a3)(_QWORD, __int64))
{
  void (__fastcall ****v4)(_QWORD, __int64); // rbx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
      std::unique_ptr<Microsoft::Diagnostics::CComposedOrInspector>::~unique_ptr<Microsoft::Diagnostics::CComposedOrInspector>(v4++);
    while ( v4 != a3 );
  }
}
