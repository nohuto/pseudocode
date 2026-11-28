/*
 * XREFs of sub_1800419DC @ 0x1800419DC
 * Callers:
 *     sub_180041878 @ 0x180041878 (sub_180041878.c)
 *     sub_1800419D0 @ 0x1800419D0 (sub_1800419D0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800419DC(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rcx
  _QWORD *v5; // r8
  _QWORD *v6; // r8
  __int64 v7; // r9
  int v8; // esi

  *a3 = 0LL;
  if ( !(unsigned int)sub_180095C50(a2, &iid) )
  {
    if ( (unsigned int)sub_180095C50(v4, &unk_1805FD9B8) )
    {
      *v6 = a1;
      v8 = 0;
    }
    else
    {
      v8 = sub_180096AA0(a1 + 8, v7);
      if ( v8 < 0 )
        return (unsigned int)v8;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
    return (unsigned int)v8;
  }
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
