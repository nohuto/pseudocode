/*
 * XREFs of sub_180020300 @ 0x180020300
 * Callers:
 *     sub_180020198 @ 0x180020198 (sub_180020198.c)
 *     sub_18016E3F0 @ 0x18016E3F0 (sub_18016E3F0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180020300(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v4; // r8
  __int64 v5; // r10
  int v6; // esi
  _QWORD *v7; // r8
  __int64 v8; // r10

  *a3 = 0LL;
  if ( (unsigned int)sub_180095C50(a2, &iid) )
  {
    *v4 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  v6 = sub_180096AA0(a1, v5);
  if ( v6 < 0 )
  {
    if ( !(unsigned int)sub_180095C50(v8, &unk_1805EED70) )
      return (unsigned int)-2147467262;
    v6 = 0;
    *v7 = a1 + 24;
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  return (unsigned int)v6;
}
