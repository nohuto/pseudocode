/*
 * XREFs of sub_1800FDC80 @ 0x1800FDC80
 * Callers:
 *     sub_1800FDB40 @ 0x1800FDB40 (sub_1800FDB40.c)
 *     sub_180126F50 @ 0x180126F50 (sub_180126F50.c)
 * Callees:
 *     sub_180065CE0 @ 0x180065CE0 (sub_180065CE0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FDC80(__int64 a1, char a2)
{
  __int64 v2; // rsi

  v2 = *(_QWORD *)(a1 + 208);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 208) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  *(_DWORD *)(a1 + 204) = -1073741823;
  sub_180065CE0(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
