/*
 * XREFs of sub_1C000AE98 @ 0x1C000AE98
 * Callers:
 *     sub_1C0019E88 @ 0x1C0019E88 (sub_1C0019E88.c)
 * Callees:
 *     sub_1C000B040 @ 0x1C000B040 (sub_1C000B040.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

_QWORD *__fastcall sub_1C000AE98(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  ULONG_PTR v6; // r14
  int v9; // r15d
  _QWORD *v11; // rbx
  _QWORD *PoolWithTag; // rax
  _QWORD *v13; // rsi
  int v14; // eax
  _WORD *v15; // rdi
  __int64 i; // rcx
  _WORD *v18; // rcx
  __int64 v19; // rdx
  __int16 v20; // ax
  __int64 v21; // rdi
  __int64 v22; // [rsp+30h] [rbp-38h] BYREF
  _QWORD *v23; // [rsp+70h] [rbp+8h]

  v6 = *(_QWORD *)(a1 + 64);
  v9 = a1;
  sub_1C0014520(v6);
  v11 = 0LL;
  v23 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0xD8uLL, 0x70627375u);
  v13 = PoolWithTag;
  if ( PoolWithTag )
  {
    sub_1C0023700(PoolWithTag, 0LL, 216LL);
    v11 = v13;
    v14 = 0;
    v23 = v13;
  }
  else
  {
    v14 = -1073741670;
  }
  if ( v11 )
  {
    if ( (v14 & 0xC0000000) == 0xC0000000
      || (sub_1C000B040(v9, a2, (unsigned int)&v22, (_DWORD)v11, 2018656833) & 0xC0000000) == 0xC0000000 )
    {
      ExFreePoolWithTag(v11, 0x70627375u);
      return 0LL;
    }
    else
    {
      v11[15] = v22;
      v11[14] = a2;
      v11[10] = a5;
      v11[9] = a4;
      v11[11] = a3;
      v11[12] = a6;
      *((_DWORD *)v11 + 16) = 1483891297;
      v11[20] = v11 + 19;
      v11[19] = v11 + 19;
      *v11 = 0LL;
      v11[1] = 0LL;
      v11[2] = 0LL;
      v11[3] = 0LL;
      v11[4] = 0LL;
      v11[5] = 0LL;
      v11[6] = 0LL;
      v11[7] = 0LL;
      v11 = v23;
      v23[13] = KeGetCurrentThread();
      *((_DWORD *)v23 + 42) = 0;
      *((_DWORD *)v23 + 43) = 0;
      *((_WORD *)v23 + 88) = *(_WORD *)(v6 + 1364);
      *((_WORD *)v23 + 89) = *(_WORD *)(v6 + 1366);
      if ( a3 )
      {
        v18 = v23 + 23;
        *((_WORD *)v23 + 90) = *(_WORD *)(a3 + 140);
        v19 = 16LL;
        v20 = *(_WORD *)(a3 + 142);
        v21 = a3 - (_QWORD)v23;
        *((_WORD *)v23 + 91) = v20;
        do
        {
          *v18 = *(_WORD *)((char *)v18 + v21 + 64);
          ++v18;
          --v19;
        }
        while ( v19 );
      }
      else
      {
        *((_DWORD *)v23 + 45) = -1;
        v15 = v23 + 23;
        for ( i = 16LL; i; --i )
          *v15++ = 63;
      }
    }
  }
  return v11;
}
