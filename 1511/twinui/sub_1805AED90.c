/*
 * XREFs of sub_1805AED90 @ 0x1805AED90
 * Callers:
 *     sub_180170D20 @ 0x180170D20 (sub_180170D20.c)
 * Callees:
 *     sub_1805AC750 @ 0x1805AC750 (sub_1805AC750.c)
 */

__int64 __fastcall sub_1805AED90(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  BOOL v4; // edx
  unsigned int v5; // edi
  __int64 v6; // rax
  _DWORD *v8[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = a2;
  v2 = 0;
  v8[0] = &v9;
  v9 = 0;
  v8[1] = &v10;
  v4 = 1;
  if ( *(_QWORD *)(a1 + 104) )
  {
    v5 = 0;
    do
    {
      if ( v5 >= *(_DWORD *)(a1 + 92) )
        break;
      v6 = *(_QWORD *)(a1 + 104);
      if ( *(_DWORD *)(v6 + 24LL * v5) == 1 )
        v4 = sub_1805AC750(v8, v6 + 8 + 24LL * v5, (_QWORD *)(v6 + 16 + 24LL * v5));
      ++v5;
    }
    while ( v4 );
    return v9;
  }
  return v2;
}
