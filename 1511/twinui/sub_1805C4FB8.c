/*
 * XREFs of sub_1805C4FB8 @ 0x1805C4FB8
 * Callers:
 *     sub_1805BDCCC @ 0x1805BDCCC (sub_1805BDCCC.c)
 *     sub_1805C1BE0 @ 0x1805C1BE0 (sub_1805C1BE0.c)
 *     sub_1805C508C @ 0x1805C508C (sub_1805C508C.c)
 * Callees:
 *     sub_1802CA8C0 @ 0x1802CA8C0 (sub_1802CA8C0.c)
 *     sub_180308AEC @ 0x180308AEC (sub_180308AEC.c)
 */

__int64 __fastcall sub_1805C4FB8(__int64 a1)
{
  __int64 result; // rax
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  result = 0x7FFFFFFFLL;
  if ( *(_DWORD *)(a1 + 160) )
  {
    if ( *(_BYTE *)(a1 + 189) )
    {
      v3 = 1;
      return sub_180308AEC((unsigned int *)(a1 + 184), &v3, (unsigned int *)&unk_1806DC008);
    }
  }
  else if ( sub_1802CA8C0() )
  {
    return 20LL;
  }
  else
  {
    return *(unsigned int *)(a1 + 180);
  }
  return result;
}
