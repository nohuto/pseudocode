/*
 * XREFs of sub_1802F7F28 @ 0x1802F7F28
 * Callers:
 *     sub_1802F953C @ 0x1802F953C (sub_1802F953C.c)
 * Callees:
 *     sub_1802F71C4 @ 0x1802F71C4 (sub_1802F71C4.c)
 *     sub_1802F7218 @ 0x1802F7218 (sub_1802F7218.c)
 *     sub_1802F802C @ 0x1802F802C (sub_1802F802C.c)
 *     sub_1802FA6F0 @ 0x1802FA6F0 (sub_1802FA6F0.c)
 *     sub_1802FB228 @ 0x1802FB228 (sub_1802FB228.c)
 *     sub_1805BCCB0 @ 0x1805BCCB0 (sub_1805BCCB0.c)
 */

__int64 __fastcall sub_1802F7F28(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  __int64 v6; // rcx
  __int64 v9; // rax
  __int64 v10; // rdi
  int v11; // ebx
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF
  int v14; // [rsp+58h] [rbp+10h] BYREF

  v14 = a2;
  v4 = a1 + 136;
  v6 = *(_QWORD *)(a1 + 152);
  if ( v6 && (v9 = sub_1805BCCB0(v6, *(unsigned int *)(v4 + 4), &v14), *(_DWORD *)v9 == 1) )
  {
    v10 = *(_QWORD *)(v9 + 8);
    v13 = 0LL;
    v11 = sub_1802F802C(a1, *(int *)(v10 + 20), &v13);
    if ( v11 >= 0 )
    {
      v11 = sub_1802FA6F0(v13, v10, a3, a4);
      if ( v11 >= 0 )
      {
        sub_1802F7218(a1 + 56, (__int64)&v14);
        sub_1802F71C4(v4, (__int64)&v14);
        sub_1802FB228(v10);
      }
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)v11;
}
