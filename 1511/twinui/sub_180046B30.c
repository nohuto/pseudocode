/*
 * XREFs of sub_180046B30 @ 0x180046B30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180096D90 @ 0x180096D90 (sub_180096D90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180046B30(__int64 a1, char a2)
{
  __int64 v2; // rdi
  void (__fastcall *v5)(__int64); // rsi

  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 24) = 0LL;
    v5 = *(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v5 == (char *)sub_180096D90 )
      sub_180096D90(v2);
    else
      v5(v2);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
