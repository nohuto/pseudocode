/*
 * XREFs of IppUpdateWolForAddress @ 0x1C00A932C
 * Callers:
 *     IppSetWolParametersWorker @ 0x1C00A9370 (IppSetWolParametersWorker.c)
 *     IppUpdateWolForAllAddresses @ 0x1C00A9514 (IppUpdateWolForAllAddresses.c)
 * Callees:
 *     IppAddWolForAddress @ 0x1C00828F0 (IppAddWolForAddress.c)
 *     IppRemoveWolForAddress @ 0x1C00A95D8 (IppRemoveWolForAddress.c)
 *     IppFindWolContext @ 0x1C00A9668 (IppFindWolContext.c)
 */

__int64 __fastcall IppUpdateWolForAddress(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 WolContext; // rax

  v4 = 0;
  WolContext = IppFindWolContext(a1);
  if ( *(_BYTE *)(a2 + 17) )
  {
    if ( *(_BYTE *)(a2 + 18) )
    {
      if ( WolContext )
        return v4;
      return (unsigned int)IppAddWolForAddress(a1, 1, 0);
    }
    else
    {
      if ( !WolContext || (*(_BYTE *)(WolContext + 76) & 1) == 0 )
        return v4;
      return (unsigned int)IppRemoveWolForAddress(a1, 0LL);
    }
  }
  return v4;
}
