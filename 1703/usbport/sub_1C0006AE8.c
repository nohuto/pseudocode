/*
 * XREFs of sub_1C0006AE8 @ 0x1C0006AE8
 * Callers:
 *     sub_1C00070C0 @ 0x1C00070C0 (sub_1C00070C0.c)
 * Callees:
 *     sub_1C0006BBC @ 0x1C0006BBC (sub_1C0006BBC.c)
 *     sub_1C000AC70 @ 0x1C000AC70 (sub_1C000AC70.c)
 *     sub_1C0015424 @ 0x1C0015424 (sub_1C0015424.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 *     sub_1C00324D8 @ 0x1C00324D8 (sub_1C00324D8.c)
 */

__int64 __fastcall sub_1C0006AE8(__int64 a1)
{
  int v1; // eax
  _QWORD *v2; // rdi
  unsigned int v3; // ebx
  __int64 v5; // rcx
  int v6; // ebp
  unsigned int v7; // eax
  unsigned int v8; // r15d
  PVOID PoolWithTag; // rax
  PVOID v10; // r14
  unsigned int v12; // eax
  unsigned int v13; // eax

  v1 = *(_DWORD *)(a1 + 1320);
  v2 = (_QWORD *)(a1 + 5264);
  v3 = 0;
  *(_QWORD *)(a1 + 5264) = 0LL;
  if ( (v1 & 0x10) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 1096);
    v6 = *(_DWORD *)(v5 + 60) & 0x410;
    if ( (v1 & 0x400) != 0 )
      v7 = *(_DWORD *)(v5 + 684);
    else
      v7 = dword_1C004A674;
    if ( v7 && v2 )
    {
      *v2 = 0LL;
      v8 = v7;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v7, 0x70627375u);
      v10 = PoolWithTag;
      if ( !PoolWithTag )
        return (unsigned int)-1073741670;
      sub_1C0023700(PoolWithTag, 0LL, v8);
      *v2 = v10;
      if ( v6 == 16 )
      {
        sub_1C0006BBC(v10);
        return v3;
      }
      if ( v6 == 1040 )
      {
        v12 = sub_1C00324D8(a1);
        v13 = sub_1C000AC70(v12);
        return (unsigned int)sub_1C0015424(0LL, v13);
      }
    }
    return (unsigned int)-1073741811;
  }
  return 0LL;
}
