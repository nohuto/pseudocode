/*
 * XREFs of ?_ReInitializeHeaderStructureIfNeeded@OperationTileHeader@@AEAAJ_KW4OPERATION_TYPE@@_N22PEA_N@Z @ 0x1801639CC
 * Callers:
 *     ?UpdateHeader@OperationTileHeader@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@PEA_N@Z @ 0x180163CDC (-UpdateHeader@OperationTileHeader@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W.c)
 * Callees:
 *     ?_InitializeHeaderStructure@OperationTileHeader@@AEAAJI@Z @ 0x1801637D4 (-_InitializeHeaderStructure@OperationTileHeader@@AEAAJI@Z.c)
 */

__int64 __fastcall OperationTileHeader::_ReInitializeHeaderStructureIfNeeded(
        OperationTileHeader *a1,
        __int64 a2,
        int a3,
        char a4,
        char a5,
        char a6,
        _BYTE *a7)
{
  int v8; // edx
  unsigned int v9; // ebx
  __int64 result; // rax
  int v11; // edx

  *a7 = 0;
  if ( a4 )
  {
    if ( a5 )
      v11 = a6 != 0 ? 2 : 0;
    else
      v11 = 1;
    v9 = dword_18062C270[3 * a3 + v11];
  }
  else
  {
    if ( a2 == 1 )
      v8 = a6 != 0 ? 2 : 0;
    else
      v8 = a6 != 0 ? 3 : 1;
    v9 = dword_18062C1E0[4 * a3 + v8];
  }
  if ( v9 == *((_DWORD *)a1 + 58) )
    return 0LL;
  result = OperationTileHeader::_InitializeHeaderStructure(a1, v9);
  if ( (int)result >= 0 )
  {
    *((_DWORD *)a1 + 58) = v9;
    *a7 = 1;
  }
  return result;
}
