/*
 * XREFs of IppUpdateWolForAddress @ 0x1C0091C18
 * Callers:
 *     IppSetWolParametersWorker @ 0x1C0091E10 (IppSetWolParametersWorker.c)
 *     IppUpdateWolForAllAddresses @ 0x1C0091ED8 (IppUpdateWolForAllAddresses.c)
 * Callees:
 *     IppRemoveWolForAddress @ 0x1C0091F9C (IppRemoveWolForAddress.c)
 *     IppFindWolContext @ 0x1C009202C (IppFindWolContext.c)
 *     IppAddWolForAddress @ 0x1C0163F20 (IppAddWolForAddress.c)
 */

__int64 __fastcall IppUpdateWolForAddress(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 WolContext; // rax
  __int64 v6; // rdx

  v4 = 0;
  WolContext = IppFindWolContext(a1);
  if ( *(_BYTE *)(a2 + 17) )
  {
    if ( *(_BYTE *)(a2 + 18) )
    {
      if ( WolContext )
        return v4;
      LOBYTE(v6) = 1;
      return (unsigned int)IppAddWolForAddress(a1, v6, 0LL);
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
