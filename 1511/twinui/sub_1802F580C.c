/*
 * XREFs of sub_1802F580C @ 0x1802F580C
 * Callers:
 *     sub_1802F5120 @ 0x1802F5120 (sub_1802F5120.c)
 *     sub_1802F54C4 @ 0x1802F54C4 (sub_1802F54C4.c)
 * Callees:
 *     sub_1802F5368 @ 0x1802F5368 (sub_1802F5368.c)
 */

__int64 __fastcall sub_1802F580C(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rdi
  bool v5; // zf
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v10; // [rsp+38h] [rbp+10h] BYREF
  __int64 **v11; // [rsp+40h] [rbp+18h] BYREF

  v3 = 1LL;
  v10 = &v9;
  v4 = a1 + 16;
  v5 = *(_QWORD *)(a1 + 32) == 0LL;
  v11 = &v10;
  if ( !v5 )
  {
    v6 = 0LL;
    do
    {
      if ( (unsigned int)v6 >= *(_DWORD *)(v4 + 4) )
        break;
      v7 = *(_QWORD *)(v4 + 16);
      if ( *(_DWORD *)(v7 + 24 * v6) == 1 )
        v3 = (unsigned int)sub_1802F5368(
                             (__int64)&v11,
                             (_QWORD *)(v7 + 8 + 24 * v6),
                             (unsigned int *)(v7 + 16 + 24 * v6));
      v6 = (unsigned int)(v6 + 1);
    }
    while ( (_DWORD)v3 );
  }
  return sub_1805B7F10(v4, v3, a3);
}
