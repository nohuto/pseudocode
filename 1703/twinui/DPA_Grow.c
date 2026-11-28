/*
 * XREFs of DPA_Grow @ 0x1800BD04C
 * Callers:
 *     DPA_InsertPtr @ 0x1800BCFC0 (DPA_InsertPtr.c)
 * Callees:
 *     ??$CCv6s_HeapReallocArray@PEAX@@YAJPEAXK0_K1PEAPEAPEAX@Z @ 0x1800BD0EC (--$CCv6s_HeapReallocArray@PEAX@@YAJPEAXK0_K1PEAPEAPEAX@Z.c)
 */

__int64 __fastcall DPA_Grow(_DPA *pdpa, unsigned int cpAlloc, __int64 a3, unsigned __int64 a4)
{
  unsigned int v4; // edi
  int cpGrow; // r8d
  signed int v7; // ecx
  int v8; // esi
  int v9; // eax
  void **ppNew; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0;
  if ( pdpa )
  {
    if ( (signed int)cpAlloc <= pdpa->cpAlloc )
      return 1;
    cpGrow = pdpa->cpGrow;
    if ( cpGrow + cpAlloc - 1 >= cpAlloc )
    {
      v7 = cpGrow + cpAlloc - 1;
      if ( (unsigned int)v7 <= 0x7FFFFFFF )
      {
        v8 = cpGrow * (v7 / cpGrow);
        if ( CCv6s_HeapReallocArray<void *>(pdpa->hheap, v7 % cpGrow, pdpa->pp, a4, v8, &ppNew) >= 0 )
        {
          pdpa->pp = ppNew;
          v9 = pdpa->cpGrow;
          pdpa->cpAlloc = v8;
          if ( v9 < 256 )
            pdpa->cpGrow = 2 * v9;
          return 1;
        }
      }
    }
  }
  return v4;
}
