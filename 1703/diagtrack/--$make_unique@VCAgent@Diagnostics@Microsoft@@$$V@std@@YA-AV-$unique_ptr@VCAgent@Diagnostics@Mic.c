/*
 * XREFs of ??$make_unique@VCAgent@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCAgent@Diagnostics@Microsoft@@U?$default_delete@VCAgent@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1800E29C0
 * Callers:
 *     ?InitializeAgent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5234 (-InitializeAgent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 *     ??0CAgent@Diagnostics@Microsoft@@QEAA@XZ @ 0x180101E78 (--0CAgent@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CAgent,>(_QWORD *a1)
{
  Microsoft::Diagnostics::CAgent *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::CAgent *)operator new(0x98uLL);
  *a1 = Microsoft::Diagnostics::CAgent::CAgent(v3);
  return a1;
}
