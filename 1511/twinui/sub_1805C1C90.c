/*
 * XREFs of sub_1805C1C90 @ 0x1805C1C90
 * Callers:
 *     sub_1805BE350 @ 0x1805BE350 (sub_1805BE350.c)
 * Callees:
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_180311CE4 @ 0x180311CE4 (sub_180311CE4.c)
 *     sub_1805BE3C0 @ 0x1805BE3C0 (sub_1805BE3C0.c)
 *     sub_1805C3394 @ 0x1805C3394 (sub_1805C3394.c)
 */

void __fastcall sub_1805C1C90(__int64 a1)
{
  unsigned __int64 i; // rbx
  _QWORD *v3; // rcx
  bool v4; // zf
  int v5; // eax
  unsigned int v6; // ebx
  _DWORD *v7; // rdx
  char v8; // [rsp+30h] [rbp+8h] BYREF
  char *v9; // [rsp+38h] [rbp+10h] BYREF

  for ( i = 0LL; i < *(_QWORD *)(a1 + 72); ++i )
  {
    v3 = *(_QWORD **)(*(_QWORD *)(a1 + 64) + 8 * i);
    if ( v3 )
      sub_1805BE3C0(v3);
  }
  sub_1801E312C(a1 + 64);
  v4 = *(_QWORD *)(a1 + 56) == 0LL;
  v9 = &v8;
  v5 = 1;
  if ( !v4 )
  {
    v6 = 0;
    do
    {
      if ( v6 >= *(_DWORD *)(a1 + 44) )
        break;
      v7 = (_DWORD *)(*(_QWORD *)(a1 + 56) + 16LL * v6);
      if ( *v7 == 1 )
        v5 = sub_1805C3394(&v9, v7 + 1, v7 + 2);
      ++v6;
    }
    while ( v5 );
  }
  sub_180311CE4(a1 + 40);
  *(_BYTE *)(a1 + 28) = 1;
}
