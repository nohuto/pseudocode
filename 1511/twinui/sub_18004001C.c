/*
 * XREFs of sub_18004001C @ 0x18004001C
 * Callers:
 *     sub_180040B60 @ 0x180040B60 (sub_180040B60.c)
 * Callees:
 *     sub_1800143E0 @ 0x1800143E0 (sub_1800143E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004001C(__int64 a1)
{
  __int64 v2; // rsi
  _QWORD *v3; // rcx

  *(_QWORD *)a1 = &off_1805F6CE8;
  *(_QWORD *)(a1 + 8) = 0LL;
  sub_1800143E0(a1 + 16);
  v2 = qword_18075FC18;
  v3[18] = &off_180658348;
  *(_QWORD *)a1 = off_1805FD4E0;
  *v3 = off_1805FD4B8;
  *(_QWORD *)(a1 + 24) = off_1805FD438;
  *(_QWORD *)(a1 + 32) = off_1805FD410;
  *(_QWORD *)(a1 + 160) = off_1805FD3D0;
  *(_DWORD *)(a1 + 172) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
