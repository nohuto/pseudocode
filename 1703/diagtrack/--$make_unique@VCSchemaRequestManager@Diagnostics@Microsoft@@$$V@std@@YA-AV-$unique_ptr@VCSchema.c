/*
 * XREFs of ??$make_unique@VCSchemaRequestManager@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCSchemaRequestManager@Diagnostics@Microsoft@@U?$default_delete@VCSchemaRequestManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18006EE74
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CSchemaRequestManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006F01C (--0CSchemaRequestManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CSchemaRequestManager,>(_QWORD *a1)
{
  Microsoft::Diagnostics::CSchemaRequestManager *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::CSchemaRequestManager *)operator new(0x158uLL);
  *a1 = Microsoft::Diagnostics::CSchemaRequestManager::CSchemaRequestManager(v3);
  return a1;
}
