/*
 * XREFs of sub_1C0006A08 @ 0x1C0006A08
 * Callers:
 *     sub_1C000687C @ 0x1C000687C (sub_1C000687C.c)
 * Callees:
 *     sub_1C0006C20 @ 0x1C0006C20 (sub_1C0006C20.c)
 *     sub_1C000AC70 @ 0x1C000AC70 (sub_1C000AC70.c)
 *     sub_1C0015424 @ 0x1C0015424 (sub_1C0015424.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 *     sub_1C0032588 @ 0x1C0032588 (sub_1C0032588.c)
 */

__int64 __fastcall sub_1C0006A08(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  _QWORD *v3; // rsi
  int v5; // eax
  unsigned int v7; // ecx
  unsigned int v8; // r15d
  _DWORD *PoolWithTag; // rax
  _DWORD *v10; // rbp
  __int64 v11; // rcx
  unsigned int v13; // eax
  unsigned int v14; // eax

  v2 = 0;
  v3 = (_QWORD *)(a2 + 88);
  *(_QWORD *)(a2 + 88) = 0LL;
  v5 = *(_DWORD *)(a1 + 1320);
  if ( (v5 & 0x10) == 0 )
    return 0LL;
  if ( (v5 & 0x400) != 0 )
    v7 = *(_DWORD *)(*(_QWORD *)(a1 + 1096) + 688LL);
  else
    v7 = NumberOfBytes;
  if ( !v7 || a2 == -88 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v8 = v7;
    *v3 = 0LL;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v7, 0x70627375u);
    v10 = PoolWithTag;
    if ( PoolWithTag )
    {
      sub_1C0023700(PoolWithTag, 0LL, v8);
      *v3 = v10;
      if ( (*(_DWORD *)(a1 + 1320) & 0x400) != 0 )
      {
        v13 = sub_1C0032588(a1, a2);
        v14 = sub_1C000AC70(v13);
        return (unsigned int)sub_1C0015424(0LL, v14);
      }
      else
      {
        v11 = *(_QWORD *)(a1 + 5264) + 8LL;
        *v10 = 1953784428;
        sub_1C0006C20(v11, v10 + 2);
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v2;
}
