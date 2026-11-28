/*
 * XREFs of sub_1800B4FC0 @ 0x1800B4FC0
 * Callers:
 *     sub_1800B4E90 @ 0x1800B4E90 (sub_1800B4E90.c)
 * Callees:
 *     sub_1800B53A0 @ 0x1800B53A0 (sub_1800B53A0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B4FC0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v4)(__int64, __int64, __int64); // rsi
  int v5; // eax
  unsigned int v6; // esi
  __int64 v7; // rdi

  v4 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)(a1 - 24) + 72LL);
  if ( (char *)v4 == (char *)sub_1800B53A0 )
    v5 = sub_1800B53A0(a1 - 24);
  else
    v5 = v4(a1 - 24, a2, a3);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = *(_QWORD *)(a1 + 24);
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
  }
  return v6;
}
