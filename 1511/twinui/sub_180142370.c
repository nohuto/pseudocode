/*
 * XREFs of sub_180142370 @ 0x180142370
 * Callers:
 *     sub_1801422C0 @ 0x1801422C0 (sub_1801422C0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_18010B730 @ 0x18010B730 (sub_18010B730.c)
 *     sub_18010C0C8 @ 0x18010C0C8 (sub_18010C0C8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180142370(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // rbx
  _DWORD *v3; // rcx
  __int64 *v4; // r8
  _DWORD *v5; // r9
  _DWORD *v6; // rcx
  __int64 (__fastcall *v7)(__int64); // rdi
  int v8; // esi
  _DWORD *v10; // rcx
  __int64 *v11; // r8
  _DWORD *v12; // r9

  v2 = *a1;
  *a2 = 0LL;
  if ( !sub_180095C50(&stru_1805EED80, &iid) && !sub_180095C50(v3, v5) )
  {
    if ( sub_180095C50(v6, &xmmword_18060B338) || (v2 += 8LL, sub_180095C50(v10, &dword_1805EF1E0)) )
    {
      *v11 = v2;
      v8 = 0;
    }
    else
    {
      v8 = sub_18010C0C8(v2 + 8, v12, v11);
      if ( v8 < 0 )
        return (unsigned int)v8;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v11 + 8LL))(*v11);
    return (unsigned int)v8;
  }
  *v4 = v2;
  v7 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL);
  if ( v7 == sub_18010B730 )
    sub_18010B730(v2);
  else
    v7(v2);
  return 0;
}
