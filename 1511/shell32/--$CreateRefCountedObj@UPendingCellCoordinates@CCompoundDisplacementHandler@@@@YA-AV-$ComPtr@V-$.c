/*
 * XREFs of ??$CreateRefCountedObj@UPendingCellCoordinates@CCompoundDisplacementHandler@@@@YA?AV?$ComPtr@V?$CRefCountedObject@UPendingCellCoordinates@CCompoundDisplacementHandler@@@@@WRL@Microsoft@@XZ @ 0x1805C5498
 * Callers:
 *     ?_PrepareChain@CCompoundDisplacementHandler@@AEAAJAEBU_GUID@@AEBUCSize@Geometry@@W4DISPLACEMENT_DIRECTION@@HHPEAV?$CCoSimpleArray@V?$ComPtr@V?$CRefCountedObject@UPendingCellCoordinates@CCompoundDisplacementHandler@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@UPendingCellCoordinates@CCompoundDisplacementHandler@@@@@WRL@Microsoft@@@@@@@Z @ 0x1802118F0 (-_PrepareChain@CCompoundDisplacementHandler@@AEAAJAEBU_GUID@@AEBUCSize@Geometry@@W4DISPLACEMENT_.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall CreateRefCountedObj<CCompoundDisplacementHandler::PendingCellCoordinates>(_QWORD *a1)
{
  _QWORD *v2; // rax

  v2 = operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v2[3] = 0LL;
    *v2 = &CRefCountedObject<CCompoundDisplacementHandler::PendingCellCoordinates>::`vftable';
    *((_DWORD *)v2 + 8) = 0;
  }
  else
  {
    v2 = 0LL;
  }
  *a1 = v2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a1);
  return a1;
}
