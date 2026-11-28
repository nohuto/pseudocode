/*
 * XREFs of sub_180360284 @ 0x180360284
 * Callers:
 *     sub_180360370 @ 0x180360370 (sub_180360370.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     sub_1801E3A30 @ 0x1801E3A30 (sub_1801E3A30.c)
 *     sub_180360B80 @ 0x180360B80 (sub_180360B80.c)
 *     sub_180360CF8 @ 0x180360CF8 (sub_180360CF8.c)
 */

__int64 __fastcall sub_180360284(__int64 a1)
{
  void **v2; // rdi
  __int64 v3; // rsi
  __int64 result; // rax
  __int64 v5; // rcx

  *(_QWORD *)a1 = off_180678658;
  v2 = (void **)(a1 + 80);
  v3 = 3LL;
  do
  {
    if ( *v2 )
      sub_1801E3A30(*v2, 1);
    *v2++ = 0LL;
    --v3;
  }
  while ( v3 );
  sub_180360CF8(a1);
  sub_1800E4E50((void **)(a1 + 232));
  sub_180008184((__int64 *)(a1 + 216));
  sub_180008184((__int64 *)(a1 + 208));
  sub_180008184((__int64 *)(a1 + 200));
  sub_1800C57DC(a1 + 176);
  sub_1800C57DC(a1 + 152);
  sub_1800C57DC(a1 + 128);
  sub_1800C57DC(a1 + 104);
  result = sub_1800B27BC((volatile signed __int32 **)(a1 + 48));
  v5 = *(_QWORD *)(a1 + 16);
  if ( v5 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    result = sub_180360B80(v5);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
