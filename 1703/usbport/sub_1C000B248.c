/*
 * XREFs of sub_1C000B248 @ 0x1C000B248
 * Callers:
 *     sub_1C000B740 @ 0x1C000B740 (sub_1C000B740.c)
 * Callees:
 *     sub_1C000AC70 @ 0x1C000AC70 (sub_1C000AC70.c)
 *     sub_1C0015424 @ 0x1C0015424 (sub_1C0015424.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 *     sub_1C0032520 @ 0x1C0032520 (sub_1C0032520.c)
 */

__int64 __fastcall sub_1C000B248(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  _QWORD *v4; // rdi
  int v6; // eax
  unsigned int v9; // ecx
  unsigned int v10; // r14d
  PVOID PoolWithTag; // rax
  PVOID v12; // rbp
  int v14; // eax
  unsigned int v15; // eax

  v3 = 0;
  v4 = (_QWORD *)(a2 + 496);
  *(_QWORD *)(a2 + 496) = 0LL;
  v6 = *(_DWORD *)(a1 + 1320);
  if ( (v6 & 0x10) == 0 )
    return 0LL;
  if ( (v6 & 0x400) != 0 )
    v9 = *(_DWORD *)(*(_QWORD *)(a1 + 1096) + 692LL);
  else
    v9 = dword_1C004A678;
  if ( !v9 || a2 == -496 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v10 = v9;
    *v4 = 0LL;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v9, 0x70627375u);
    v12 = PoolWithTag;
    if ( PoolWithTag )
    {
      sub_1C0023700(PoolWithTag, 0LL, v10);
      *v4 = v12;
      if ( (*(_DWORD *)(a1 + 1320) & 0x400) != 0 )
      {
        v14 = sub_1C0032520(a1, a2, a3);
        v15 = sub_1C000AC70(v14);
        return (unsigned int)sub_1C0015424(0LL, v15);
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v3;
}
