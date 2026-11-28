/*
 * XREFs of sub_1800DCA30 @ 0x1800DCA30
 * Callers:
 *     sub_1800DC9B0 @ 0x1800DC9B0 (sub_1800DC9B0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800DCA30(__int64 a1, char a2)
{
  __int64 v3; // rsi

  *(_DWORD *)(a1 + 36) = -1073741823;
  v3 = *(_QWORD *)(a1 + 24);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
