/*
 * XREFs of ?_MovePoint@CCompoundDisplacementHandler@@AEAA?AUCPoint@Geometry@@AEBU23@W4DISPLACEMENT_DIRECTION@@H@Z @ 0x1805C6F78
 * Callers:
 *     ?_TestIfPossibleToMoveObstructionInDirection@CCompoundDisplacementHandler@@AEAAJAEBU_GUID@@AEBUCRect@Geometry@@AEAV?$ComPtr@V?$CRefCountedObject@VDisplacementEvaluation@CCompoundDisplacementHandler@@@@@WRL@Microsoft@@@Z @ 0x180211760 (-_TestIfPossibleToMoveObstructionInDirection@CCompoundDisplacementHandler@@AEAAJAEBU_GUID@@AEBUC.c)
 *     ?_PrepareChain@CCompoundDisplacementHandler@@AEAAJAEBU_GUID@@AEBUCSize@Geometry@@W4DISPLACEMENT_DIRECTION@@HHPEAV?$CCoSimpleArray@V?$ComPtr@V?$CRefCountedObject@UPendingCellCoordinates@CCompoundDisplacementHandler@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@UPendingCellCoordinates@CCompoundDisplacementHandler@@@@@WRL@Microsoft@@@@@@@Z @ 0x1802118F0 (-_PrepareChain@CCompoundDisplacementHandler@@AEAAJAEBU_GUID@@AEBUCSize@Geometry@@W4DISPLACEMENT_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCompoundDisplacementHandler::_MovePoint(__int64 a1, __int64 a2, _QWORD *a3, int a4, int a5)
{
  *(_QWORD *)a2 = *a3;
  switch ( a4 )
  {
    case 3:
      *(_DWORD *)a2 += a5;
      break;
    case 2:
      *(_DWORD *)a2 -= a5;
      break;
    case 1:
      *(_DWORD *)(a2 + 4) += a5;
      break;
    case 0:
      *(_DWORD *)(a2 + 4) -= a5;
      break;
  }
  return a2;
}
