/*
 * XREFs of sub_18050A5D0 @ 0x18050A5D0
 * Callers:
 *     sub_18050A684 @ 0x18050A684 (sub_18050A684.c)
 * Callees:
 *     sub_1800143E0 @ 0x1800143E0 (sub_1800143E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18050A5D0(__int64 a1)
{
  __int64 v2; // rsi
  _QWORD *v3; // rcx

  *(_QWORD *)a1 = &off_1805F6CE8;
  *(_QWORD *)(a1 + 8) = 0LL;
  sub_1800143E0(a1 + 16);
  v2 = qword_18075FC18;
  v3[18] = &off_180657F20;
  *(_QWORD *)a1 = off_18069CA18;
  *v3 = off_18069CB80;
  *(_QWORD *)(a1 + 24) = off_18069CB00;
  *(_QWORD *)(a1 + 32) = off_18069C9F0;
  *(_QWORD *)(a1 + 160) = off_18069CA48;
  *(_DWORD *)(a1 + 172) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
