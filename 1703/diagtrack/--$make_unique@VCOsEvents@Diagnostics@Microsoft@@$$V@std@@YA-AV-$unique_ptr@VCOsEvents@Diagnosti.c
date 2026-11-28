/*
 * XREFs of ??$make_unique@VCOsEvents@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCOsEvents@Diagnostics@Microsoft@@U?$default_delete@VCOsEvents@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18006BF68
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0COsEvents@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006C064 (--0COsEvents@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::COsEvents,>(_QWORD *a1)
{
  Microsoft::Diagnostics::COsEvents *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::COsEvents *)operator new(0x38uLL);
  *a1 = Microsoft::Diagnostics::COsEvents::COsEvents(v3);
  return a1;
}
