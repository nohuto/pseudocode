/*
 * XREFs of sub_1804DE1DC @ 0x1804DE1DC
 * Callers:
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_10 @ 0x1804DD3F0 (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_10.c)
 *     sub_1804DF2B8 @ 0x1804DF2B8 (sub_1804DF2B8.c)
 * Callees:
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 */

void __fastcall sub_1804DE1DC(_QWORD *a1)
{
  __int64 v1; // rbx
  __int64 v2; // r15
  LPVOID *v3; // rdi
  __int64 v5; // rax
  __int64 v6; // rbp
  unsigned __int64 v7; // rsi
  LPVOID *v8; // rdi
  __int64 v9; // rax
  unsigned __int64 v10; // rsi

  v1 = 0LL;
  v2 = (__int64)(a1 + 54);
  v3 = (LPVOID *)a1[54];
  v5 = a1[55];
  v6 = 0LL;
  v7 = (unsigned __int64)(8 * v5 + 7) >> 3;
  if ( v3 > &v3[v5] )
    v7 = 0LL;
  if ( v7 )
  {
    do
    {
      CoTaskMemFree(*v3);
      ++v6;
      ++v3;
    }
    while ( v6 != v7 );
  }
  v8 = (LPVOID *)a1[58];
  v9 = a1[59];
  v10 = (unsigned __int64)(8 * v9 + 7) >> 3;
  if ( v8 > &v8[v9] )
    v10 = 0LL;
  if ( v10 )
  {
    do
    {
      CoTaskMemFree(*v8);
      ++v1;
      ++v8;
    }
    while ( v1 != v10 );
  }
  sub_1801E312C(v2);
  sub_1801E312C((__int64)(a1 + 58));
}
