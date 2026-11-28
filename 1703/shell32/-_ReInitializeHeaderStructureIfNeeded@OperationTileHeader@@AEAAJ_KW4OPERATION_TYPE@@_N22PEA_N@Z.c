/*
 * XREFs of ?_ReInitializeHeaderStructureIfNeeded@OperationTileHeader@@AEAAJ_KW4OPERATION_TYPE@@_N22PEA_N@Z @ 0x1800C2158
 * Callers:
 *     ?UpdateHeader@OperationTileHeader@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@PEA_N@Z @ 0x1803E0050 (-UpdateHeader@OperationTileHeader@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W.c)
 * Callees:
 *     ?_InitializeHeaderStructure@OperationTileHeader@@AEAAJI@Z @ 0x18019A548 (-_InitializeHeaderStructure@OperationTileHeader@@AEAAJI@Z.c)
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
  __int64 v8; // rcx
  unsigned int v9; // ebx
  int v10; // ecx
  __int64 result; // rax
  __int64 v12; // rdx

  *a7 = 0;
  if ( a4 )
  {
    if ( a5 )
      v12 = a6 != 0 ? 2 : 0;
    else
      v12 = 1LL;
    v9 = dword_18055EC60[2 * a3 + v12 + a3];
  }
  else
  {
    if ( a2 == 1 )
      v8 = a6 != 0 ? 2 : 0;
    else
      v8 = a6 != 0 ? 3LL : 1LL;
    v9 = dword_18055EBD0[4 * a3 + v8];
  }
  v10 = *((_DWORD *)a1 + 58);
  result = v10 != v9 ? 0x80004005 : 0;
  if ( v9 != v10 )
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
