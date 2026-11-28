/*
 * XREFs of sub_18054D038 @ 0x18054D038
 * Callers:
 *     sub_18054CD64 @ 0x18054CD64 (sub_18054CD64.c)
 * Callees:
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 *     LocalFree @ 0x18014BE9E (LocalFree.c)
 *     sub_18054CEEC @ 0x18054CEEC (sub_18054CEEC.c)
 */

SIZE_T __fastcall sub_18054D038(__int64 a1)
{
  int v1; // eax
  unsigned int v3; // ebp
  SIZE_T result; // rax
  __int64 v5; // r14
  __int64 i; // rdi
  __int64 *v7; // rsi
  unsigned int v8; // eax
  _QWORD *v9; // rdx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 12);
  v10 = 0LL;
  v3 = 2 * v1 - 1;
  result = 8LL * v3;
  if ( is_mul_ok(v3, 8uLL) )
  {
    result = sub_18011FB90(a1, 64, result, &v10);
    if ( (result & 0x80000000) == 0LL )
    {
      v5 = v10;
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 12); i = (unsigned int)(i + 1) )
      {
        v7 = *(__int64 **)(*(_QWORD *)(a1 + 16) + 8 * i);
        while ( v7 )
        {
          v8 = sub_18054CEEC(
                 (__int64 (__fastcall **)(__int64, _QWORD, _QWORD))a1,
                 (__int64)v7 + *(unsigned int *)(a1 + 32),
                 *((_DWORD *)v7 + 2),
                 v3);
          v9 = v7;
          v7 = (__int64 *)*v7;
          *v9 = *(_QWORD *)(v5 + 8LL * v8);
          *(_QWORD *)(v5 + 8LL * v8) = v9;
        }
      }
      result = (SIZE_T)LocalFree(*(HLOCAL *)(a1 + 16));
      *(_QWORD *)(a1 + 16) = v5;
      *(_DWORD *)(a1 + 12) = v3;
    }
  }
  return result;
}
