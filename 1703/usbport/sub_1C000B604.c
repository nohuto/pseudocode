/*
 * XREFs of sub_1C000B604 @ 0x1C000B604
 * Callers:
 *     sub_1C000F600 @ 0x1C000F600 (sub_1C000F600.c)
 * Callees:
 *     sub_1C000B39C @ 0x1C000B39C (sub_1C000B39C.c)
 *     sub_1C000C140 @ 0x1C000C140 (sub_1C000C140.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C00193D4 @ 0x1C00193D4 (sub_1C00193D4.c)
 */

__int64 __fastcall sub_1C000B604(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  ULONG_PTR v3; // rsi
  __int64 v6; // rcx
  _QWORD *v7; // r15
  _QWORD *v8; // rbp
  ULONG_PTR v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned int v13; // ebx
  __int64 v14; // rcx
  unsigned int v15; // eax
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rdx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v3, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v6 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v6 = 812675141;
    *(_QWORD *)(v6 + 8) = a2;
    result = *(int *)(a2 + 96);
    *(_QWORD *)(v6 + 24) = 0LL;
    *(_QWORD *)(v6 + 16) = result;
  }
  v7 = *(_QWORD **)(v3 + 4432);
  while ( v7 != (_QWORD *)(v3 + 4432) )
  {
    v8 = v7 - 2;
    sub_1C0014520((ULONG_PTR)(v7 - 2));
    v7 = (_QWORD *)*v7;
    v9 = sub_1C000B39C(v8[55]);
    result = sub_1C0014520(v9);
    if ( a2 == v9 && *((_DWORD *)v8 + 28) == 8 )
    {
      v10 = *(_QWORD *)(a1 + 64);
      if ( (*((_DWORD *)v8 + 27) & 0x20) == 0 )
      {
        if ( !*(_QWORD *)(v10 + 40) )
          goto LABEL_12;
        v11 = *(_QWORD *)(v10 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
        *(_QWORD *)(v11 + 16) = 0LL;
        *(_DWORD *)v11 = 879784005;
        goto LABEL_11;
      }
      v12 = v8[29];
      v13 = *(_DWORD *)(v12 + 128) + *(_DWORD *)(v12 + 132);
      if ( *(_QWORD *)(v10 + 40) )
      {
        v14 = *(_QWORD *)(v10 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
        *(_DWORD *)v14 = 829452357;
        *(_QWORD *)(v14 + 8) = v8;
        *(_QWORD *)(v14 + 16) = v12;
        *(_QWORD *)(v14 + 24) = v13;
      }
      v15 = sub_1C00193D4(v3);
      v16 = *(_QWORD *)(a1 + 64);
      v17 = v15;
      if ( *(_QWORD *)(v16 + 40) )
      {
        v18 = *(_QWORD *)(v16 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
        *(_DWORD *)v18 = 846229573;
        *(_QWORD *)(v18 + 8) = v8;
        *(_QWORD *)(v18 + 16) = v15;
        *(_QWORD *)(v18 + 24) = v13;
      }
      if ( (*(_DWORD *)(v3 + 1328) & 0x10) != 0 || (result = v15 - v13 - 2, (unsigned int)result < 0x7FFFFFFF) )
      {
        v19 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v19 + 40) )
        {
          v11 = *(_QWORD *)(v19 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
          *(_DWORD *)v11 = 863006789;
          *(_QWORD *)(v11 + 16) = v17;
LABEL_11:
          *(_QWORD *)(v11 + 24) = 0LL;
          *(_QWORD *)(v11 + 8) = v8;
        }
LABEL_12:
        result = sub_1C000C140(a1, v8);
      }
    }
  }
  return result;
}
