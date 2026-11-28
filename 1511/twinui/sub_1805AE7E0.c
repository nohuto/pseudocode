/*
 * XREFs of sub_1805AE7E0 @ 0x1805AE7E0
 * Callers:
 *     sub_180170C90 @ 0x180170C90 (sub_180170C90.c)
 * Callees:
 *     sub_1805AC1E4 @ 0x1805AC1E4 (sub_1805AC1E4.c)
 */

char __fastcall sub_1805AE7E0(__int64 a1)
{
  __int64 v2; // rax
  int v3; // edx
  __int64 v4; // rbx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  LOBYTE(v2) = v6;
  v3 = 1;
  if ( *(_QWORD *)(a1 + 104) )
  {
    v4 = 0LL;
    do
    {
      if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 92) )
        break;
      v2 = *(_QWORD *)(a1 + 104);
      if ( *(_DWORD *)(v2 + 24 * v4) == 1 )
      {
        LODWORD(v2) = sub_1805AC1E4((__int64)&v6, v2 + 8 + 24 * v4, (_QWORD *)(v2 + 16 + 24 * v4));
        v3 = v2;
      }
      v4 = (unsigned int)(v4 + 1);
    }
    while ( v3 );
  }
  return v2;
}
