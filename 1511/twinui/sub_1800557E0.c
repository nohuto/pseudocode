/*
 * XREFs of sub_1800557E0 @ 0x1800557E0
 * Callers:
 *     sub_180054540 @ 0x180054540 (sub_180054540.c)
 *     sub_1800554D0 @ 0x1800554D0 (sub_1800554D0.c)
 *     sub_18016E8A0 @ 0x18016E8A0 (sub_18016E8A0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800557E0(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v4; // esi
  __int64 v5; // rcx
  _QWORD *v6; // r8
  __int64 v7; // rcx
  _QWORD *v8; // r8

  v4 = 0;
  *a3 = 0LL;
  if ( (unsigned int)sub_180095C50(a2, &iid) )
  {
    *v6 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return v4;
  }
  if ( (unsigned int)sub_180095C50(v5, &stru_18060E408) )
  {
    *v8 = a1;
LABEL_7:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    return v4;
  }
  if ( (unsigned int)sub_180095C50(v7, &unk_18060E418) )
  {
    *v8 = a1 + 8;
    goto LABEL_7;
  }
  return (unsigned int)-2147467262;
}
