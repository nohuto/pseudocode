/*
 * XREFs of sub_18039F670 @ 0x18039F670
 * Callers:
 *     sub_180396820 @ 0x180396820 (sub_180396820.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180155C70 @ 0x180155C70 (sub_180155C70.c)
 *     sub_1802D55A0 @ 0x1802D55A0 (sub_1802D55A0.c)
 *     sub_1803955B8 @ 0x1803955B8 (sub_1803955B8.c)
 */

__int64 __fastcall sub_18039F670(__int64 a1)
{
  __int64 v1; // rsi
  char v3; // al
  __int64 v4; // rdx
  __int64 v5; // rsi
  __int64 v6; // rbx

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_18067E4F8;
  *(_QWORD *)(a1 + 8) = off_18067E4D0;
  *(_DWORD *)(a1 + 20) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  v3 = sub_180155C70();
  sub_1803955B8((_DWORD *)(a1 + 24), v4, v3 == 0 ? 2 : 0);
  v5 = 4LL;
  *(_QWORD *)a1 = &off_18067E540;
  v6 = a1 + 56;
  *(_QWORD *)(a1 + 8) = off_18067E588;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 48) = 0;
  do
  {
    sub_1802D55A0(v6, 0, 0);
    v6 += 24LL;
    --v5;
  }
  while ( v5 );
  return a1;
}
