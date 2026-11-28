/*
 * XREFs of sub_180142510 @ 0x180142510
 * Callers:
 *     sub_180142460 @ 0x180142460 (sub_180142460.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1801088C0 @ 0x1801088C0 (sub_1801088C0.c)
 *     sub_18010A37C @ 0x18010A37C (sub_18010A37C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180142510(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rbx
  _DWORD *v4; // rcx
  _DWORD *v5; // r9
  _DWORD *v6; // rcx
  __int64 (__fastcall *v7)(__int64); // rdi
  int v8; // esi
  __int64 v10; // rbx
  _DWORD *v11; // r9

  v2 = *a1;
  *a2 = 0LL;
  if ( !sub_180095C50(&stru_1805EED80, &iid) && !sub_180095C50(v4, v5) )
  {
    v10 = v2 + 8;
    if ( sub_180095C50(v6, &xmmword_18060B120) )
    {
      *a2 = v10;
      v8 = 0;
    }
    else
    {
      v8 = sub_18010A37C(v10 + 8, v11, a2);
      if ( v8 < 0 )
        return (unsigned int)v8;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*a2 + 8LL))(*a2);
    return (unsigned int)v8;
  }
  *a2 = v2;
  v7 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL);
  if ( v7 == sub_1801088C0 )
    sub_1801088C0(v2);
  else
    v7(v2);
  return 0;
}
