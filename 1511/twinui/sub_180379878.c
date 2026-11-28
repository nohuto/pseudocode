/*
 * XREFs of sub_180379878 @ 0x180379878
 * Callers:
 *     sub_180379B40 @ 0x180379B40 (sub_180379B40.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18037AB10 @ 0x18037AB10 (sub_18037AB10.c)
 *     sub_18037FE98 @ 0x18037FE98 (sub_18037FE98.c)
 *     sub_180380720 @ 0x180380720 (sub_180380720.c)
 */

__int64 __fastcall sub_180379878(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rsi
  __int64 result; // rax
  __int64 v6; // rsi

  *(_QWORD *)a1 = off_18067BB18;
  *(_QWORD *)(a1 + 8) = off_18067BA88;
  *(_QWORD *)(a1 + 16) = off_18067BA38;
  v2 = *(_QWORD *)(a1 + 72);
  if ( v2 )
    sub_18037FE98(v2, *(_QWORD *)(a1 + 56), *(_QWORD *)(a1 + 64));
  sub_180008184((__int64 *)(a1 + 64));
  if ( *(_QWORD *)(a1 + 80) )
    sub_180380720();
  sub_180008184((__int64 *)(a1 + 96));
  sub_180008184((__int64 *)(a1 + 88));
  v3 = *(_QWORD *)(a1 + 80);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 80) = 0LL;
    sub_18037AB10(v3);
  }
  v4 = *(_QWORD *)(a1 + 72);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 72) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  result = sub_180008184((__int64 *)(a1 + 64));
  v6 = *(_QWORD *)(a1 + 56);
  if ( v6 )
  {
    *(_QWORD *)(a1 + 56) = 0LL;
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  *(_DWORD *)(a1 + 28) = -1073741823;
  return result;
}
