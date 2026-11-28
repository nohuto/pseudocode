/*
 * XREFs of ResultCallBack @ 0x1800B8450
 * Callers:
 *     <none>
 * Callees:
 *     sub_180097310 @ 0x180097310 (sub_180097310.c)
 *     sub_1800B8560 @ 0x1800B8560 (sub_1800B8560.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall ResultCallBack(HWND a1, __int64 a2, __int64 *a3, __int64 a4)
{
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64); // rsi

  sub_1800B8560(*a3, a3, a4);
  v5 = *a3;
  if ( *a3 )
  {
    *a3 = 0LL;
    v6 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL);
    if ( v6 == sub_180097310 )
      sub_180097310(v5);
    else
      v6(v5);
  }
  operator delete(a3);
}
