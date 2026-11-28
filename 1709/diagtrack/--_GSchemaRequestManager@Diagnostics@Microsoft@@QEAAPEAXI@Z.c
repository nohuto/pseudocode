/*
 * XREFs of ??_GSchemaRequestManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800642E0
 * Callers:
 *     ??$ResetPtr@PEAVSchemaRequestManager@Diagnostics@Microsoft@@@General@Utils@Diagnostics@Microsoft@@SAXAEAPEAVSchemaRequestManager@23@@Z @ 0x18006240C (--$ResetPtr@PEAVSchemaRequestManager@Diagnostics@Microsoft@@@General@Utils@Diagnostics@Microsoft.c)
 *     ??1?$unique_ptr@VSchemaRequestManager@Diagnostics@Microsoft@@U?$default_delete@VSchemaRequestManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180062E48 (--1-$unique_ptr@VSchemaRequestManager@Diagnostics@Microsoft@@U-$default_delete@VSchemaRequestMan.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006723C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1SchemaRequestManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180063390 (--1SchemaRequestManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::SchemaRequestManager *__fastcall Microsoft::Diagnostics::SchemaRequestManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::SchemaRequestManager *this)
{
  Microsoft::Diagnostics::SchemaRequestManager::~SchemaRequestManager(this);
  operator delete(this);
  return this;
}
