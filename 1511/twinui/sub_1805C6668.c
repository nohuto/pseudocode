/*
 * XREFs of sub_1805C6668 @ 0x1805C6668
 * Callers:
 *     sub_1805C8014 @ 0x1805C8014 (sub_1805C8014.c)
 * Callees:
 *     sub_180132484 @ 0x180132484 (sub_180132484.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805C6668(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rsi
  _QWORD *v4; // rbx
  char *v5; // rax

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = off_1806A5108;
  *(_DWORD *)(a1 + 28) = 1;
  *(_QWORD *)(a1 + 8) = off_1806A5160;
  *(_QWORD *)(a1 + 16) = off_1806A5198;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  v3 = 3LL;
  *(_QWORD *)a1 = &off_1806A51D0;
  v4 = (_QWORD *)(a1 + 88);
  *(_QWORD *)(a1 + 8) = off_1806A5228;
  *(_QWORD *)(a1 + 16) = off_1806A5260;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_BYTE *)(a1 + 80) = 0;
  *(_DWORD *)(a1 + 84) = 0;
  sub_180132484((_QWORD *)(a1 + 88), 24LL, 3, (__int64 (__fastcall *)(_QWORD *))sub_180171A50);
  *(_DWORD *)(a1 + 160) = 2;
  v5 = (char *)&unk_180759090;
  *(_BYTE *)(a1 + 164) = 0;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_DWORD *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 188) = 0;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_DWORD *)(a1 + 208) = 0;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_DWORD *)(a1 + 232) = 0;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  do
  {
    *v4 = v5;
    v5 += 40;
    v4 += 3;
    --v3;
  }
  while ( v3 );
  return a1;
}
