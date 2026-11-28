/*
 * XREFs of sub_1804AB854 @ 0x1804AB854
 * Callers:
 *     sub_1804AB720 @ 0x1804AB720 (sub_1804AB720.c)
 * Callees:
 *     sub_1800583DC @ 0x1800583DC (sub_1800583DC.c)
 */

__int64 __fastcall sub_1804AB854(__int64 a1, __int64 a2, __int64 a3)
{
  int inited; // ebx

  inited = 0;
  if ( !*(_BYTE *)(a1 + 48) )
  {
    LOBYTE(a3) = 1;
    inited = InitProcessPriv(14LL, &_ImageBase, a3);
    if ( inited >= 0 )
    {
      inited = InitThread(65538LL);
      if ( inited < 0 )
      {
        UnInitProcessPriv(&_ImageBase);
      }
      else
      {
        *(_BYTE *)(a1 + 48) = 1;
        sub_1800583DC(0x10002u);
      }
    }
  }
  return (unsigned int)inited;
}
