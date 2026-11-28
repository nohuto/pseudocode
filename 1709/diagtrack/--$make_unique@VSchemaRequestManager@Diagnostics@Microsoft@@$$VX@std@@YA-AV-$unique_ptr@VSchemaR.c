/*
 * XREFs of ??$make_unique@VSchemaRequestManager@Diagnostics@Microsoft@@$$VX@std@@YA?AV?$unique_ptr@VSchemaRequestManager@Diagnostics@Microsoft@@U?$default_delete@VSchemaRequestManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180062750
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180066BA4 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006723C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??0SchemaRequestManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005F1EC (--0SchemaRequestManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::SchemaRequestManager **__fastcall std::make_unique<Microsoft::Diagnostics::SchemaRequestManager,,void>(
        Microsoft::Diagnostics::SchemaRequestManager **a1)
{
  Microsoft::Diagnostics::SchemaRequestManager *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::SchemaRequestManager *)operator new(0x1B8uLL);
  *a1 = Microsoft::Diagnostics::SchemaRequestManager::SchemaRequestManager(v3);
  return a1;
}
