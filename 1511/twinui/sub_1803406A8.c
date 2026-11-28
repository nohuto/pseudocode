/*
 * XREFs of sub_1803406A8 @ 0x1803406A8
 * Callers:
 *     sub_180340168 @ 0x180340168 (sub_180340168.c)
 *     sub_1803402C8 @ 0x1803402C8 (sub_1803402C8.c)
 * Callees:
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_18033F900 @ 0x18033F900 (sub_18033F900.c)
 */

__int64 __fastcall sub_1803406A8(__int64 a1)
{
  bool v1; // zf
  int v3; // edx
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v8; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  v1 = *(_QWORD *)(a1 + 16) == 0LL;
  v8 = &v7;
  v3 = 1;
  if ( !v1 )
  {
    v4 = 0LL;
    do
    {
      if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 4) )
        break;
      v5 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v5 + 24 * v4) == 1 )
        v3 = sub_18033F900(&v8, (__int64 *)(v5 + 8 + 24 * v4), (_QWORD *)(v5 + 16 + 24 * v4));
      v4 = (unsigned int)(v4 + 1);
    }
    while ( v3 );
  }
  return sub_1801F49F0(&v7);
}
