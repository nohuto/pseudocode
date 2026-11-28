/*
 * XREFs of sub_1803621D4 @ 0x1803621D4
 * Callers:
 *     sub_180363520 @ 0x180363520 (sub_180363520.c)
 * Callees:
 *     sub_180033C00 @ 0x180033C00 (sub_180033C00.c)
 *     sub_1801DC490 @ 0x1801DC490 (sub_1801DC490.c)
 *     sub_1801E3A30 @ 0x1801E3A30 (sub_1801E3A30.c)
 *     sub_18036147C @ 0x18036147C (sub_18036147C.c)
 *     sub_180361588 @ 0x180361588 (sub_180361588.c)
 *     sub_180363CC8 @ 0x180363CC8 (sub_180363CC8.c)
 *     sub_18036455C @ 0x18036455C (sub_18036455C.c)
 */

__int64 __fastcall sub_1803621D4(__int64 a1, __int64 a2, int a3, unsigned int a4, char a5, _QWORD *a6)
{
  __int64 v7; // rcx
  __int64 v10; // rbp
  int v12; // ebx
  __int64 v13; // rdi
  void *v14; // rdi
  __int64 v15; // rax
  bool v16; // bp
  __int64 v18; // [rsp+60h] [rbp+8h] BYREF

  a6 = 0LL;
  v7 = *(_QWORD *)(a1 + 88);
  v10 = 0LL;
  v18 = 0LL;
  v12 = sub_180033C00(v7, *(_QWORD *)(v7 + 48), &v18);
  if ( v12 >= 0 )
  {
    v13 = v18;
    v12 = sub_18036147C(a1, a2, (__int64)&unk_1806BB3F0, *(_BYTE *)(a1 + 64), v18, &a6);
    if ( v13 )
      sub_1801DC490(v13);
    v14 = a6;
    if ( v12 >= 0 )
    {
      v15 = a6[6];
      if ( *(_DWORD *)(v15 + 176) )
        v10 = *(_QWORD *)(v15 + 184);
      v12 = sub_180363CC8(*(_QWORD *)(a1 + 16), *(unsigned int *)(v15 + 104), v10);
      v16 = v12 >= 0;
      if ( v12 >= 0 && !a5 )
        v12 = sub_180361588(a1, a2, a3, a4, 0LL, 0LL);
      if ( v16 )
        sub_18036455C(*(_QWORD *)(a1 + 16) + 104LL);
    }
    if ( v14 )
      sub_1801E3A30(v14, 1);
  }
  return (unsigned int)v12;
}
