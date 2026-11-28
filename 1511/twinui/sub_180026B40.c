/*
 * XREFs of sub_180026B40 @ 0x180026B40
 * Callers:
 *     sub_180026600 @ 0x180026600 (sub_180026600.c)
 *     sub_18016CD40 @ 0x18016CD40 (sub_18016CD40.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180026B40(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // rcx
  _QWORD *v7; // r8
  int v8; // esi

  *a3 = 0LL;
  if ( (unsigned int)sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  if ( (unsigned int)sub_180095C50(v4, &unk_1805EED50) )
  {
    *v7 = a1;
    v8 = 0;
    goto LABEL_8;
  }
  if ( !(unsigned int)sub_180095C50(v6, &unk_1805F6BF8) )
  {
    v8 = -2147467262;
LABEL_8:
    if ( v8 < 0 )
      return (unsigned int)v8;
    goto LABEL_5;
  }
  v8 = 0;
  *v7 = a1 + 16;
LABEL_5:
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  return (unsigned int)v8;
}
