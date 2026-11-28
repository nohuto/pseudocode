/*
 * XREFs of ?WerpPathTail@@YAPEBGPEBG@Z @ 0x1800D3E90
 * Callers:
 *     WerpIsProcessInAeDebugExclusionList @ 0x1800D47B8 (WerpIsProcessInAeDebugExclusionList.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall WerpPathTail(const unsigned __int16 *a1)
{
  __int64 v3; // rax
  const unsigned __int16 *v4; // rcx
  unsigned __int16 v5; // ax
  __int64 v6; // r8

  if ( !a1 )
    return 0LL;
  v3 = -1LL;
  do
    ++v3;
  while ( a1[v3] );
  v4 = &a1[v3];
  while ( v4 > a1 )
  {
    v5 = *--v4 - 47;
    if ( v5 <= 0x2Du )
    {
      v6 = 0x200000000801LL;
      if ( _bittest64(&v6, v5) )
        return v4 + 1;
    }
  }
  return v4--;
}
