/*
 * XREFs of sub_1800FBAD8 @ 0x1800FBAD8
 * Callers:
 *     sub_1800FB9E0 @ 0x1800FB9E0 (sub_1800FB9E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C3550 @ 0x1800C3550 (sub_1800C3550.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800F94E0 @ 0x1800F94E0 (sub_1800F94E0.c)
 *     sub_1800F9590 @ 0x1800F9590 (sub_1800F9590.c)
 *     sub_1800FB400 @ 0x1800FB400 (sub_1800FB400.c)
 *     sub_1800FC200 @ 0x1800FC200 (sub_1800FC200.c)
 *     sub_1800FC5B0 @ 0x1800FC5B0 (sub_1800FC5B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FBAD8(__int64 a1)
{
  __int64 v1; // rdi
  __int64 (__fastcall *v3)(__int64); // rsi
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64); // rsi
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)a1 = off_1805F74B0;
  if ( v1 )
  {
    v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 72LL);
    if ( v3 == sub_1800C3550 )
      sub_1800C3550(v1);
    else
      v3(v1);
  }
  v4 = *(_QWORD *)(a1 + 40);
  if ( v4 )
  {
    v5 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 72LL);
    if ( v5 == sub_1800FB400 )
      sub_1800FB400(*(_QWORD *)(a1 + 40));
    else
      v5(*(_QWORD *)(a1 + 40));
  }
  sub_1800CA7D0((__int64 *)(a1 + 64));
  sub_180008184((__int64 *)(a1 + 56));
  sub_1800FC5B0(a1 + 48);
  sub_1800F9590((__int64 *)(a1 + 40));
  sub_1800F94E0((volatile signed __int32 **)(a1 + 32));
  sub_1800FC200(a1 + 24);
  result = sub_1800F9590((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
