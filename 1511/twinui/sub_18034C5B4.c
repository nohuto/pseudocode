/*
 * XREFs of sub_18034C5B4 @ 0x18034C5B4
 * Callers:
 *     sub_18034AAD0 @ 0x18034AAD0 (sub_18034AAD0.c)
 * Callees:
 *     sub_1803489F4 @ 0x1803489F4 (sub_1803489F4.c)
 *     sub_180348F38 @ 0x180348F38 (sub_180348F38.c)
 */

__int64 __fastcall sub_18034C5B4(__int64 a1)
{
  _DWORD *v1; // rax
  __int64 v3; // rcx
  bool v4; // zf
  int v5; // edx
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 *v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF
  __int64 **v11; // [rsp+40h] [rbp+18h] BYREF

  v1 = *(_DWORD **)(a1 + 208);
  if ( v1 && *v1 > 1u )
  {
    v3 = *(_QWORD *)(a1 + 208);
    v9 = (__int64 *)a1;
    sub_1803489F4(v3, (__int64)&v9);
  }
  v4 = *(_QWORD *)(a1 + 88) == 0LL;
  v9 = &v10;
  v5 = 1;
  v10 = a1;
  v11 = &v9;
  if ( !v4 )
  {
    v6 = 0LL;
    do
    {
      if ( (unsigned int)v6 >= *(_DWORD *)(a1 + 76) )
        break;
      v7 = *(_QWORD *)(a1 + 88);
      if ( *(_DWORD *)(v7 + 72 * v6) == 1 )
        v5 = sub_180348F38(&v11, (_QWORD *)(v7 + 8 + 72 * v6));
      v6 = (unsigned int)(v6 + 1);
    }
    while ( v5 );
  }
  return 0LL;
}
