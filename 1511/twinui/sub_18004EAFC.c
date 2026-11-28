/*
 * XREFs of sub_18004EAFC @ 0x18004EAFC
 * Callers:
 *     sub_18004FC10 @ 0x18004FC10 (sub_18004FC10.c)
 *     sub_1805D6930 @ 0x1805D6930 (sub_1805D6930.c)
 * Callees:
 *     sub_18004FD3C @ 0x18004FD3C (sub_18004FD3C.c)
 */

__int64 __fastcall sub_18004EAFC(DWORD a1, IUnknown *a2)
{
  int v3; // edi
  __int64 v5; // [rsp+40h] [rbp+18h]

  v3 = 1;
  if ( a1 != -1 )
  {
    v3 = sub_18004FD3C(a1);
    if ( v3 < 0 )
    {
      return 1;
    }
    else
    {
      IUnknown_Set((IUnknown **)(v5 + 32), a2);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 8), 0xFFFFFFFF) == 1 )
        operator delete((void *)v5);
    }
  }
  return (unsigned int)v3;
}
