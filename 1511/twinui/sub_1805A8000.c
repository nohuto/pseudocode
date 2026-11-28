/*
 * XREFs of sub_1805A8000 @ 0x1805A8000
 * Callers:
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_14 @ 0x1805A6D68 (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_14.c)
 *     sub_1805A74E0 @ 0x1805A74E0 (sub_1805A74E0.c)
 *     sub_1805A7684 @ 0x1805A7684 (sub_1805A7684.c)
 *     sub_1805A79FC @ 0x1805A79FC (sub_1805A79FC.c)
 *     sub_1805A80D0 @ 0x1805A80D0 (sub_1805A80D0.c)
 * Callees:
 *     sub_180311CE4 @ 0x180311CE4 (sub_180311CE4.c)
 *     sub_1805A6340 @ 0x1805A6340 (sub_1805A6340.c)
 */

void __fastcall sub_1805A8000(__int64 a1)
{
  __int64 v1; // rdi
  bool v2; // zf
  int v4; // eax
  unsigned int v5; // ebx
  _DWORD *v6; // rdx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v8; // [rsp+48h] [rbp+10h] BYREF
  __int64 **v9; // [rsp+50h] [rbp+18h] BYREF

  v7 = a1;
  v8 = &v7;
  v1 = a1 + 200;
  v2 = *(_QWORD *)(a1 + 216) == 0LL;
  v9 = &v8;
  v4 = 1;
  if ( !v2 )
  {
    v5 = 0;
    do
    {
      if ( v5 >= *(_DWORD *)(v1 + 4) )
        break;
      v6 = (_DWORD *)(*(_QWORD *)(v1 + 16) + 16LL * v5);
      if ( *v6 == 1 )
        v4 = sub_1805A6340(&v9, v6 + 1, (__int64)(v6 + 2));
      ++v5;
    }
    while ( v4 );
  }
  sub_180311CE4(v1);
  sub_1801E312C(a1 + 248);
}
