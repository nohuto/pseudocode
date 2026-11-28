/*
 * XREFs of sub_18002BD80 @ 0x18002BD80
 * Callers:
 *     sub_18002A640 @ 0x18002A640 (sub_18002A640.c)
 *     sub_18002D140 @ 0x18002D140 (sub_18002D140.c)
 *     sub_180167250 @ 0x180167250 (sub_180167250.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002BD80(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v4; // esi
  __int64 v5; // rcx
  _QWORD *v6; // r8
  __int64 v7; // rcx
  _QWORD *v8; // r8
  __int64 v10; // rcx

  v4 = 0;
  *a3 = 0LL;
  if ( (unsigned int)sub_180095C50(a2, &iid) )
  {
    *v6 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return v4;
  }
  if ( (unsigned int)sub_180095C50(v5, &unk_1805F98F8) || (unsigned int)sub_180095C50(v7, &unk_1805F85A0) )
  {
    *v8 = a1;
  }
  else
  {
    if ( !(unsigned int)sub_180095C50(v10, &unk_1805F8590) )
      return (unsigned int)-2147467262;
    *v8 = a1 + 8;
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
  return v4;
}
