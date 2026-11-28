/*
 * XREFs of sub_180262008 @ 0x180262008
 * Callers:
 *     sub_180262400 @ 0x180262400 (sub_180262400.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180262008(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rsi

  *(_QWORD *)a1 = &off_1806659C0;
  *(_QWORD *)(a1 + 8) = off_180665950;
  v2 = *(_QWORD *)(a1 + 48);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 48) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *(_QWORD *)(a1 + 40);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 40) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  *(_DWORD *)(a1 + 36) = -1073741823;
  return sub_1800CA7D0((__int64 *)(a1 + 24));
}
