/*
 * XREFs of ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002A2D4
 * Callers:
 *     ?LoadSchemaRequestsFromHost@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180008D20 (-LoadSchemaRequestsFromHost@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?SerializeSchemaRequests@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x1800090D4 (-SerializeSchemaRequests@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?IsClosed@TpSerialWork@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18000AA5C (-IsClosed@TpSerialWork@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Mutex_base::unlock(std::_Mutex_base *this)
{
  int v1; // eax

  v1 = _Mtx_unlock(this);
  if ( v1 )
    std::_Throw_C_error(v1);
}
