/*
 * XREFs of sub_1C0016A68 @ 0x1C0016A68
 * Callers:
 *     sub_1C001820C @ 0x1C001820C (sub_1C001820C.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C001A938 @ 0x1C001A938 (sub_1C001A938.c)
 *     sub_1C001AAA4 @ 0x1C001AAA4 (sub_1C001AAA4.c)
 */

__int64 __fastcall sub_1C0016A68(ULONG_PTR a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v3; // rdi
  __int64 v6; // rbp
  int *v7; // rbx
  __int64 result; // rax
  ULONG_PTR v9; // rbx
  __int64 v10; // rax
  ULONG_PTR BugCheckParameter2; // [rsp+40h] [rbp+8h] BYREF

  BugCheckParameter2 = a1;
  v3 = *(_QWORD *)(a2 + 64);
  BugCheckParameter2 = 0LL;
  sub_1C0014520(v3, *(_DWORD *)v3, 0x4F445052u);
  v6 = *(_QWORD *)(a3 + 184);
  v7 = *(int **)(v6 + 32);
  if ( !v7 )
    v7 = *(int **)(v3 + 1024);
  sub_1C0014520((ULONG_PTR)v7, *v7, 0x48766544u);
  result = sub_1C001A938(&BugCheckParameter2, a2, v7);
  if ( (int)result >= 0 )
  {
    v9 = BugCheckParameter2;
    sub_1C0014520(BugCheckParameter2, *(_DWORD *)BugCheckParameter2, 0x43737542u);
    v10 = *(_QWORD *)(v6 + 24);
    *(_QWORD *)(v10 + 16) = sub_1C00369E0;
    *(_QWORD *)(v10 + 24) = sub_1C00369D0;
    *(_QWORD *)(v10 + 32) = sub_1C0007B20;
    *(_QWORD *)(v10 + 40) = sub_1C00212F0;
    *(_QWORD *)(v10 + 48) = sub_1C0021010;
    *(_QWORD *)(v10 + 56) = sub_1C0040F90;
    *(_QWORD *)(v10 + 8) = v9;
    *(_DWORD *)v10 = 64;
    sub_1C001AAA4(v9);
    return 0LL;
  }
  return result;
}
