/*
 * XREFs of sub_180428EB4 @ 0x180428EB4
 * Callers:
 *     sub_180429688 @ 0x180429688 (sub_180429688.c)
 *     sub_180429734 @ 0x180429734 (sub_180429734.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18042A2F8 @ 0x18042A2F8 (sub_18042A2F8.c)
 */

__int64 __fastcall sub_180428EB4(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  _QWORD *v4; // r8
  int v5; // esi
  _QWORD *v6; // r8

  v2 = *a1;
  *a2 = 0LL;
  if ( sub_180095C50(dword_1806C94B8, &iid) )
  {
    *v4 = v2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    return 0;
  }
  else
  {
    v5 = sub_18042A2F8(v2, v3);
    if ( v5 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
  }
  return (unsigned int)v5;
}
