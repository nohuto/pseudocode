/*
 * XREFs of sub_1805C67BC @ 0x1805C67BC
 * Callers:
 *     sub_1805C6880 @ 0x1805C6880 (sub_1805C6880.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1801231A8 @ 0x1801231A8 (sub_1801231A8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805C67BC(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rsi
  __int64 v4; // rsi

  *(_QWORD *)a1 = &off_1806A51D0;
  *(_QWORD *)(a1 + 8) = off_1806A5228;
  *(_QWORD *)(a1 + 16) = off_1806A5260;
  sub_1801231A8(a1 + 88, 24LL, 3, (__int64 (__fastcall *)(__int64))sub_1805C67B0);
  sub_180008184((__int64 *)(a1 + 56));
  result = sub_1800B27BC((volatile signed __int32 **)(a1 + 48));
  v3 = *(_QWORD *)(a1 + 40);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 40) = 0LL;
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 32) = 0LL;
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *(_DWORD *)(a1 + 28) = -1073741823;
  return result;
}
