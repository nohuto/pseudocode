/*
 * XREFs of sub_1803EAD00 @ 0x1803EAD00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180140CD0 @ 0x180140CD0 (sub_180140CD0.c)
 *     sub_1801E3FB4 @ 0x1801E3FB4 (sub_1801E3FB4.c)
 *     sub_1803EB408 @ 0x1803EB408 (sub_1803EB408.c)
 *     sub_1803EE7B4 @ 0x1803EE7B4 (sub_1803EE7B4.c)
 */

__int64 __fastcall sub_1803EAD00(__int64 a1, __int64 a2, volatile signed __int32 *a3)
{
  __int64 v5; // rdx
  bool v6; // bl
  __int64 result; // rax
  bool v8; // cc
  unsigned int v9; // ebx
  volatile signed __int32 *v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  if ( *(_BYTE *)(a1 + 104) )
    sub_1803EB408(a1 - 136, a3);
  v10 = a3;
  sub_180007414(&v10);
  v6 = (unsigned int)sub_1801E3FB4((_QWORD *)(a1 - 128), v5, &v10, &v11) == 0;
  result = sub_180140CD0(&v10);
  if ( v6 )
  {
    v8 = *(_DWORD *)(a1 + 108) <= 0;
    v9 = 1;
    v10 = a3;
    if ( !v8 )
      v9 = 3;
    sub_180007414(&v10);
    sub_1803EE7B4(a1 - 136, &v10, v9);
    return sub_180140CD0(&v10);
  }
  return result;
}
