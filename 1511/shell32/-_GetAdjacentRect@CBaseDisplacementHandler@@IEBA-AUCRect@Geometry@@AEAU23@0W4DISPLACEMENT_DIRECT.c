/*
 * XREFs of ?_GetAdjacentRect@CBaseDisplacementHandler@@IEBA?AUCRect@Geometry@@AEAU23@0W4DISPLACEMENT_DIRECTION@@@Z @ 0x1805C4828
 * Callers:
 *     ?_TestDisplaceDirection@CAdjacentDisplacementHandler@@AEAA?AUDisplaceResult@1@UCRect@Geometry@@W4DISPLACEMENT_DIRECTION@@AEBU34@@Z @ 0x1805C4914 (-_TestDisplaceDirection@CAdjacentDisplacementHandler@@AEAA-AUDisplaceResult@1@UCRect@Geometry@@W.c)
 *     ?_TryToCreateChain@CItemLayoutChainDisplacement@@AEAAJUCRect@Geometry@@W4DISPLACEMENT_DIRECTION@@PEAV?$CCoSimpleArray@V?$ComPtr@V?$CRefCountedObject@UChainLink@CItemLayoutChainDisplacement@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@UChainLink@CItemLayoutChainDisplacement@@@@@WRL@Microsoft@@@@@@PEAH@Z @ 0x1805CA0E0 (-_TryToCreateChain@CItemLayoutChainDisplacement@@AEAAJUCRect@Geometry@@W4DISPLACEMENT_DIRECTION@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseDisplacementHandler::_GetAdjacentRect(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4, int a5)
{
  int v5; // eax
  int v6; // eax

  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  switch ( a5 )
  {
    case 0:
      *(_DWORD *)a2 = *a4;
      v6 = a4[1] + a3[1] - a4[3];
      goto LABEL_10;
    case 1:
      *(_DWORD *)a2 = *a4;
      v6 = a3[3];
      goto LABEL_10;
    case 2:
      v5 = *a4 + *a3 - a4[2];
      goto LABEL_6;
    case 3:
      v5 = a3[2];
LABEL_6:
      *(_DWORD *)a2 = v5;
      v6 = a4[1];
LABEL_10:
      *(_DWORD *)(a2 + 4) = v6;
      break;
  }
  *(_DWORD *)(a2 + 8) = *(_DWORD *)a2 + a4[2] - *a4;
  *(_DWORD *)(a2 + 12) = *(_DWORD *)(a2 + 4) + a4[3] - a4[1];
  return a2;
}
