/*
 * XREFs of EQoSpBuildFinalUrlTable @ 0x1C021CD44
 * Callers:
 *     EQoSpBuildFinalTables @ 0x1C021C9BC (EQoSpBuildFinalTables.c)
 * Callees:
 *     EQoSCreateUrlSection @ 0x1C015BF10 (EQoSCreateUrlSection.c)
 *     EQoSSetUrlEntry @ 0x1C015D018 (EQoSSetUrlEntry.c)
 */

__int64 __fastcall EQoSpBuildFinalUrlTable(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r14
  int v5; // ecx
  __int64 result; // rax
  __int64 v9; // rbp
  const void ***v10; // rdi
  const void **i; // rbx
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0LL;
  v5 = *(_DWORD *)(a1 + 16);
  if ( v5 )
  {
    result = EQoSCreateUrlSection(v5, &v12);
    if ( (int)result < 0 )
      return result;
    v9 = v12;
    v10 = (const void ***)(a1 + 24);
    *(_QWORD *)(a2 + 56) = v12;
    for ( i = *v10; i != (const void **)v10; i = (const void **)*i )
    {
      result = EQoSSetUrlEntry((unsigned __int16 *)(v9 + 96 * v4 + 8), i + 2, (_OWORD *)i + 2, (__int64)(i + 9), i + 13);
      v4 = (unsigned int)(v4 + 1);
      if ( (int)result < 0 )
        return result;
      ++*(_DWORD *)(a3 + 4);
    }
  }
  return 0LL;
}
