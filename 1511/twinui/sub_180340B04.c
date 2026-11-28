/*
 * XREFs of sub_180340B04 @ 0x180340B04
 * Callers:
 *     sub_18033FA9C @ 0x18033FA9C (sub_18033FA9C.c)
 *     sub_180340550 @ 0x180340550 (sub_180340550.c)
 *     sub_180340934 @ 0x180340934 (sub_180340934.c)
 * Callees:
 *     sub_18033F848 @ 0x18033F848 (sub_18033F848.c)
 */

__int64 __fastcall sub_180340B04(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ecx
  __int64 v5; // rdi
  __int64 v6; // rax
  char v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = 1;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v5 = 0LL;
    do
    {
      if ( (unsigned int)v5 >= *(_DWORD *)(a1 + 4) )
        break;
      v6 = *(_QWORD *)(a1 + 16);
      a2 = 3 * v5;
      if ( *(_DWORD *)(v6 + 24 * v5) == 1 )
        v4 = sub_18033F848((__int64)&v8, (_QWORD *)(v6 + 8 + 24 * v5));
      v5 = (unsigned int)(v5 + 1);
    }
    while ( v4 );
  }
  return sub_1805B7F10(a1, a2, a3);
}
