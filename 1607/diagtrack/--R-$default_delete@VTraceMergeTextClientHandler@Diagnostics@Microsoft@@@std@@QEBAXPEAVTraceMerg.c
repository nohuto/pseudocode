/*
 * XREFs of ??R?$default_delete@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@@std@@QEBAXPEAVTraceMergeTextClientHandler@Diagnostics@Microsoft@@@Z @ 0x1800FA8C8
 * Callers:
 *     ??1?$unique_ptr@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@U?$default_delete@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800FA77C (--1-$unique_ptr@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@U-$default_delete@VTraceMerg.c)
 *     ?SaveTraceToFile@CTracer@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800FAD20 (-SaveTraceToFile@CTracer@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall std::default_delete<Microsoft::Diagnostics::TraceMergeTextClientHandler>::operator()(
        __int64 a1,
        _QWORD *a2)
{
  if ( a2 )
  {
    std::wstring::_Tidy(a2 + 10, 1, 0LL);
    std::wstring::_Tidy(a2 + 6, 1, 0LL);
    std::wstring::_Tidy(a2 + 1, 1, 0LL);
    operator delete(a2);
  }
}
