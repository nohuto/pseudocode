/*
 * XREFs of sub_18002AD40 @ 0x18002AD40
 * Callers:
 *     sub_180007DA8 @ 0x180007DA8 (sub_180007DA8.c)
 *     sub_18002D140 @ 0x18002D140 (sub_18002D140.c)
 *     sub_180167150 @ 0x180167150 (sub_180167150.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180141DC0 @ 0x180141DC0 (sub_180141DC0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002AD40(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v4; // edi
  __int64 v5; // rcx
  _QWORD *v6; // r8
  __int64 v7; // rcx
  _QWORD *v8; // r8
  void (__fastcall *v9)(_QWORD); // rsi
  __int64 v11; // rcx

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
    if ( !(unsigned int)sub_180095C50(v11, &unk_1805F8590) )
      return (unsigned int)-2147467262;
    *v8 = a1 + 8;
  }
  v9 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL);
  if ( (char *)v9 == (char *)sub_180141DC0 )
    sub_180141DC0(*v8);
  else
    v9(*v8);
  return v4;
}
