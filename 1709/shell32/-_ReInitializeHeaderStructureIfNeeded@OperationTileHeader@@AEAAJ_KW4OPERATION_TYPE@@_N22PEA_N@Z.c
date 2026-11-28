/*
 * XREFs of ?_ReInitializeHeaderStructureIfNeeded@OperationTileHeader@@AEAAJ_KW4OPERATION_TYPE@@_N22PEA_N@Z @ 0x1803E3B2C
 * Callers:
 *     ?UpdateHeader@OperationTileHeader@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@PEA_N@Z @ 0x1803E3510 (-UpdateHeader@OperationTileHeader@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W.c)
 * Callees:
 *     ?_InitializeHeaderStructure@OperationTileHeader@@AEAAJI@Z @ 0x1803E3804 (-_InitializeHeaderStructure@OperationTileHeader@@AEAAJI@Z.c)
 */

__int64 __fastcall OperationTileHeader::_ReInitializeHeaderStructureIfNeeded(
        OperationTileHeader *a1,
        __int64 a2,
        int a3,
        char a4,
        char a5,
        unsigned __int8 a6,
        _BYTE *a7)
{
  int v8; // edx
  unsigned int v9; // ebx
  __int64 v10; // rax
  int v11; // ecx
  __int64 result; // rax

  *a7 = 0;
  if ( a4 )
  {
    if ( a5 )
      v8 = 2 * a6;
    else
      v8 = 1;
    v9 = dword_18058E8B0[3 * a3 + v8];
  }
  else
  {
    if ( a2 == 1 )
      v10 = 2 * (unsigned int)a6;
    else
      v10 = 2 * (unsigned int)a6 + 1;
    v9 = dword_18058E920[4 * a3 + v10];
  }
  v11 = *((_DWORD *)a1 + 58);
  result = v11 != v9 ? 0x80004005 : 0;
  if ( v9 != v11 )
  {
    result = OperationTileHeader::_InitializeHeaderStructure(a1, v9);
    if ( (int)result >= 0 )
    {
      *((_DWORD *)a1 + 58) = v9;
      *a7 = 1;
    }
  }
  return result;
}
