/*
 * XREFs of ??1?$unique_ptr@VSchemaRequestManager@Diagnostics@Microsoft@@U?$default_delete@VSchemaRequestManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180062E48
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180066BA4 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??_GSchemaRequestManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800642E0 (--_GSchemaRequestManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=1
void *__fastcall std::unique_ptr<Microsoft::Diagnostics::SchemaRequestManager>::~unique_ptr<Microsoft::Diagnostics::SchemaRequestManager>(
        Microsoft::Diagnostics::SchemaRequestManager **a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::SchemaRequestManager *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return Microsoft::Diagnostics::SchemaRequestManager::`scalar deleting destructor'(v2, a2);
  return result;
}
