/*
 * XREFs of ?UpdateHeader@OperationTileHeader@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@PEA_N@Z @ 0x180163CDC
 * Callers:
 *     ?UpdateHeader@OperationTileElement@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@@Z @ 0x1801633BC (-UpdateHeader@OperationTileElement@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3.c)
 * Callees:
 *     ?_ReInitializeHeaderStructureIfNeeded@OperationTileHeader@@AEAAJ_KW4OPERATION_TYPE@@_N22PEA_N@Z @ 0x1801639CC (-_ReInitializeHeaderStructureIfNeeded@OperationTileHeader@@AEAAJ_KW4OPERATION_TYPE@@_N22PEA_N@Z.c)
 *     ?_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeaderPart@@@Z @ 0x180163A90 (-_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeader.c)
 */

__int64 __fastcall OperationTileHeader::UpdateHeader(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        struct IShellItem *a5,
        struct IShellItem *a6,
        char a7,
        _BYTE *a8)
{
  _BYTE *v8; // rbx
  bool v11; // zf
  char v12; // cl
  __int64 result; // rax
  char v14; // [rsp+60h] [rbp+18h] BYREF

  v8 = a8;
  v11 = a5 == 0LL;
  *a8 = 0;
  v12 = !v11 || a6;
  result = OperationTileHeader::_ReInitializeHeaderStructureIfNeeded(
             (OperationTileHeader *)a1,
             a4,
             a2,
             a3 == 1,
             v12,
             (a7 & 2) != 0,
             &v14);
  if ( (int)result >= 0 && (v14 || (a7 & 1) != 0) )
  {
    result = OperationTileHeader::_UpdateHeaderElementValues(
               (OperationTileHeader *)a1,
               a4,
               a5,
               a6,
               (const struct OperationTileHeaderPart *)(a1 + 240));
    if ( (int)result >= 0 )
      *v8 = 1;
  }
  return result;
}
