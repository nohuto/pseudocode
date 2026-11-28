/*
 * XREFs of ?_UpdateSourceAndTargetType@CShareCharmSQMWriter@@AEAAXPEAUIDataTransferBroker@@@Z @ 0x1804F649C
 * Callers:
 *     ?WritePrimaryStream@CShareCharmSQMWriter@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x1804F6000 (-WritePrimaryStream@CShareCharmSQMWriter@@UEAAJPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?IsProcessWWAHost@@YA_NK@Z @ 0x1804F5F00 (-IsProcessWWAHost@@YA_NK@Z.c)
 */

void __fastcall CShareCharmSQMWriter::_UpdateSourceAndTargetType(
        CShareCharmSQMWriter *this,
        struct IDataTransferBroker *a2)
{
  __int64 v2; // rax
  DWORD dwProcessId; // [rsp+30h] [rbp+8h] BYREF
  DWORD v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)a2;
  dwProcessId = 0;
  v6 = 0;
  (*(void (__fastcall **)(struct IDataTransferBroker *, DWORD *))(v2 + 168))(a2, &dwProcessId);
  (*(void (__fastcall **)(struct IDataTransferBroker *, DWORD *))(*(_QWORD *)a2 + 176LL))(a2, &v6);
  *((_DWORD *)this + 29) = 0;
  if ( dwProcessId && IsProcessWWAHost(dwProcessId) )
    *((_DWORD *)this + 29) |= 1u;
  if ( v6 )
  {
    if ( IsProcessWWAHost(v6) )
      *((_DWORD *)this + 29) |= 2u;
  }
}
