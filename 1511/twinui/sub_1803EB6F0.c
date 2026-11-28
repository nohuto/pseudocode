/*
 * XREFs of sub_1803EB6F0 @ 0x1803EB6F0
 * Callers:
 *     sub_180166EE0 @ 0x180166EE0 (sub_180166EE0.c)
 *     sub_180166EF0 @ 0x180166EF0 (sub_180166EF0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180116C80 @ 0x180116C80 (sub_180116C80.c)
 *     sub_180116E40 @ 0x180116E40 (sub_180116E40.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803EB6F0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  __int64 *v5; // r8
  _DWORD *v6; // rdx
  _DWORD *v7; // rcx
  _DWORD *v8; // rcx
  __int64 *v9; // r8
  int v10; // esi
  __int64 v11; // rbx
  _DWORD *v12; // r9
  __int64 (__fastcall *v13)(__int64); // rdi

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) || sub_180095C50(v4, &stru_1805EED80) )
  {
    *v5 = a1;
    v13 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL);
    if ( v13 == sub_180116E40 )
      sub_180116E40(a1);
    else
      v13(a1);
    return 0;
  }
  else
  {
    if ( sub_180095C50(v7, v6) )
    {
      *v9 = a1;
      v10 = 0;
LABEL_9:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*v9 + 8LL))(*v9);
      return (unsigned int)v10;
    }
    v11 = a1 + 8;
    if ( sub_180095C50(v8, &iid) )
    {
      *v9 = v11;
      v10 = 0;
    }
    else
    {
      v10 = sub_180116C80(v11 + 8, v12);
    }
    if ( v10 >= 0 )
      goto LABEL_9;
  }
  return (unsigned int)v10;
}
