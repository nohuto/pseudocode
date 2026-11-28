/*
 * XREFs of sub_180063D40 @ 0x180063D40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180063F60 @ 0x180063F60 (sub_180063F60.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180063D40(__int64 a1, char a2)
{
  __int64 v3; // rdi
  void (__fastcall *v5)(__int64); // rsi

  *(_DWORD *)(a1 + 108) = -1073741823;
  v3 = *(_QWORD *)(a1 + 88);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 88) = 0LL;
    v5 = *(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v5 == (char *)sub_180063F60 )
      sub_180063F60(v3);
    else
      v5(v3);
  }
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
