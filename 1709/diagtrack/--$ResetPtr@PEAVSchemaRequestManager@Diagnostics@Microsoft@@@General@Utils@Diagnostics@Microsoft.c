/*
 * XREFs of ??$ResetPtr@PEAVSchemaRequestManager@Diagnostics@Microsoft@@@General@Utils@Diagnostics@Microsoft@@SAXAEAPEAVSchemaRequestManager@23@@Z @ 0x18006240C
 * Callers:
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180065A04 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UninitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180069B48 (-UninitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??_GSchemaRequestManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800642E0 (--_GSchemaRequestManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall Microsoft::Diagnostics::Utils::General::ResetPtr<Microsoft::Diagnostics::SchemaRequestManager *>(
        Microsoft::Diagnostics::SchemaRequestManager **a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::SchemaRequestManager *v3; // rcx
  void *result; // rax

  v3 = *a1;
  if ( v3 )
    result = Microsoft::Diagnostics::SchemaRequestManager::`scalar deleting destructor'(v3, a2);
  *a1 = 0LL;
  return result;
}
