/*
 * XREFs of sub_1800DC1D0 @ 0x1800DC1D0
 * Callers:
 *     sub_180097310 @ 0x180097310 (sub_180097310.c)
 *     sub_1800EC240 @ 0x1800EC240 (sub_1800EC240.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 * Callees:
 *     sub_1800DC9B0 @ 0x1800DC9B0 (sub_1800DC9B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800DC1D0(__int64 a1, char a2)
{
  __int64 v2; // rbx
  void (__fastcall *v5)(__int64); // rsi
  __int64 v6; // rsi

  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 32) = 0LL;
    v5 = *(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v5 == (char *)sub_1800DC9B0 )
      sub_1800DC9B0(v2);
    else
      v5(v2);
  }
  v6 = *(_QWORD *)(a1 + 16);
  if ( v6 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
