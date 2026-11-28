/*
 * XREFs of _recalloc @ 0x180147F90
 * Callers:
 *     ?Add@?$CSimpleArray@MV?$CSimpleArrayEqualHelper@M@ATL@@@ATL@@QEAAHAEBM@Z @ 0x18055E9F8 (-Add@-$CSimpleArray@MV-$CSimpleArrayEqualHelper@M@ATL@@@ATL@@QEAAHAEBM@Z.c)
 *     ?Add@?$CSimpleArray@UMBFComputed@@V?$CSimpleArrayEqualHelper@UMBFComputed@@@ATL@@@ATL@@QEAAHAEBUMBFComputed@@@Z @ 0x18055EA84 (-Add@-$CSimpleArray@UMBFComputed@@V-$CSimpleArrayEqualHelper@UMBFComputed@@@ATL@@@ATL@@QEAAHAEBU.c)
 *     ?Add@?$CSimpleArray@USIZE_DEPENDENT_TRANSLATE_TRANSFORM@@V?$CSimpleArrayEqualHelper@USIZE_DEPENDENT_TRANSLATE_TRANSFORM@@@ATL@@@ATL@@QEAAHAEBUSIZE_DEPENDENT_TRANSLATE_TRANSFORM@@@Z @ 0x18055EB24 (-Add@-$CSimpleArray@USIZE_DEPENDENT_TRANSLATE_TRANSFORM@@V-$CSimpleArrayEqualHelper@USIZE_DEPEND.c)
 *     ?Add@?$CSimpleArray@V?$ComPtr@UIActiveSurface@@@WRL@Microsoft@@V?$CSimpleArrayEqualHelper@V?$ComPtr@UIActiveSurface@@@WRL@Microsoft@@@ATL@@@ATL@@QEAAHAEBV?$ComPtr@UIActiveSurface@@@WRL@Microsoft@@@Z @ 0x18055EBB0 (-Add@-$CSimpleArray@V-$ComPtr@UIActiveSurface@@@WRL@Microsoft@@V-$CSimpleArrayEqualHelper@V-$Com.c)
 *     ?Add@?$CSimpleArray@V?$ComPtr@UIDCompositionVisual@@@WRL@Microsoft@@V?$CSimpleArrayEqualHelper@V?$ComPtr@UIDCompositionVisual@@@WRL@Microsoft@@@ATL@@@ATL@@QEAAHAEBV?$ComPtr@UIDCompositionVisual@@@WRL@Microsoft@@@Z @ 0x18055EC58 (-Add@-$CSimpleArray@V-$ComPtr@UIDCompositionVisual@@@WRL@Microsoft@@V-$CSimpleArrayEqualHelper@V.c)
 *     ?Add@?$CSimpleMap@_KV?$ComPtr@UIDCompositionAnimation@@@WRL@Microsoft@@V?$CSimpleMapEqualHelper@_KV?$ComPtr@UIDCompositionAnimation@@@WRL@Microsoft@@@ATL@@@ATL@@QEAAHAEB_KAEBV?$ComPtr@UIDCompositionAnimation@@@WRL@Microsoft@@@Z @ 0x180561AE8 (-Add@-$CSimpleMap@_KV-$ComPtr@UIDCompositionAnimation@@@WRL@Microsoft@@V-$CSimpleMapEqualHelper@.c)
 * Callees:
 *     _errno_0 @ 0x180147FE8 (_errno_0.c)
 *     _invalid_parameter @ 0x180147FF4 (_invalid_parameter.c)
 */

void *__cdecl recalloc(void *Block, size_t Count, size_t Size)
{
  if ( Count && 0xFFFFFFFFFFFFFFE0uLL / Count < Size )
  {
    *errno_0() = 12;
    invalid_parameter(0LL, 0LL, 0LL, 0, 0LL);
  }
  return realloc_0(Block, Size * Count);
}
