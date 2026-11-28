/*
 * XREFs of sub_18010BFE0 @ 0x18010BFE0
 * Callers:
 *     sub_18009C250 @ 0x18009C250 (sub_18009C250.c)
 *     sub_1800ADA9C @ 0x1800ADA9C (sub_1800ADA9C.c)
 *     sub_180122A30 @ 0x180122A30 (sub_180122A30.c)
 *     sub_180161A30 @ 0x180161A30 (sub_180161A30.c)
 *     sub_180161A40 @ 0x180161A40 (sub_180161A40.c)
 *     sub_180161A50 @ 0x180161A50 (sub_180161A50.c)
 *     sub_180161A60 @ 0x180161A60 (sub_180161A60.c)
 *     sub_180161A70 @ 0x180161A70 (sub_180161A70.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_18010B730 @ 0x18010B730 (sub_18010B730.c)
 *     sub_18010C0C8 @ 0x18010C0C8 (sub_18010C0C8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18010BFE0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  __int64 *v5; // r8
  _DWORD *v6; // rcx
  _DWORD *v7; // rcx
  __int64 *v8; // r8
  __int64 v9; // r9
  int v10; // ebx
  __int64 (__fastcall *v12)(__int64); // rdi
  __int64 (__fastcall *v13)(__int64); // rsi

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) || sub_180095C50(v4, &stru_1805EED80) )
  {
    *v5 = a1;
    v12 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL);
    if ( v12 == sub_18010B730 )
      sub_18010B730(a1);
    else
      v12(a1);
    return 0;
  }
  else
  {
    if ( sub_180095C50(v6, &xmmword_18060B338) || (a1 += 8LL, sub_180095C50(v7, &dword_1805EF1E0)) )
    {
      *v8 = a1;
      v10 = 0;
    }
    else
    {
      v10 = sub_18010C0C8(a1 + 8, v9);
      if ( v10 < 0 )
        return (unsigned int)v10;
    }
    v13 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v8 + 8LL);
    if ( v13 == sub_18010B730 )
      sub_18010B730(*v8);
    else
      v13(*v8);
  }
  return (unsigned int)v10;
}
