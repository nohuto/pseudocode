/*
 * XREFs of sub_1800490C0 @ 0x1800490C0
 * Callers:
 *     sub_1800596A4 @ 0x1800596A4 (sub_1800596A4.c)
 *     sub_180573C90 @ 0x180573C90 (sub_180573C90.c)
 *     sub_180573F10 @ 0x180573F10 (sub_180573F10.c)
 *     sub_180574A50 @ 0x180574A50 (sub_180574A50.c)
 * Callees:
 *     sub_180049160 @ 0x180049160 (sub_180049160.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800490C0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9
  int v9; // esi

  *a3 = 0LL;
  if ( !(unsigned int)sub_180095C50(a2, &iid) )
  {
    if ( (unsigned int)sub_180095C50(v4, &unk_1805FE980) || (a1 += 8LL, (unsigned int)sub_180095C50(v6, &unk_1805FE970)) )
    {
      *v7 = a1;
      v9 = 0;
    }
    else
    {
      v9 = sub_180049160(a1 + 8, v8);
      if ( v9 < 0 )
        return (unsigned int)v9;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v9;
  }
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
