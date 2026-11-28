/*
 * XREFs of sub_1802B9010 @ 0x1802B9010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802B9010(__int64 a1, unsigned int a2, __int64 a3)
{
  int inited; // ebx
  __int64 v6; // rcx
  bool v7; // zf

  inited = 0;
  if ( !*(_BYTE *)(a1 + 8) )
  {
    LOBYTE(a3) = 1;
    inited = InitProcessPriv(14LL, &_ImageBase, a3);
    if ( inited >= 0 )
    {
      inited = InitThread(a2);
      if ( inited < 0 )
      {
        UnInitProcessPriv(&_ImageBase);
      }
      else
      {
        v7 = *(_BYTE *)(a1 + 9) == 0;
        *(_BYTE *)(a1 + 8) = 1;
        if ( !v7 )
          SkipDLLUnloadInitChecks(v6);
      }
    }
  }
  return (unsigned int)inited;
}
