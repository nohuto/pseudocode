/*
 * XREFs of ??$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@std@@YA?AV?$shared_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@$$QEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@@Z @ 0x1800A19A0
 * Callers:
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEBQEBG1KKK@Z @ 0x1800A8DE8 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEBQEBG1KKK@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x180128CAC (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::AsimovSyntheticEvent,Microsoft::Diagnostics::AsimovSyntheticEvent>(
        _QWORD *a1,
        __int64 a2)
{
  _DWORD *v4; // rdi

  v4 = operator new(0x220uLL);
  v4[2] = 1;
  v4[3] = 1;
  *(_QWORD *)v4 = &std::_Ref_count_obj<Microsoft::Diagnostics::AsimovSyntheticEvent>::`vftable';
  if ( v4 != (_DWORD *)-16LL )
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(v4 + 4, a2);
  a1[1] = v4;
  *a1 = v4 + 4;
  return a1;
}
