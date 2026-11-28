/*
 * XREFs of sub_180514D64 @ 0x180514D64
 * Callers:
 *     sub_18051511C @ 0x18051511C (sub_18051511C.c)
 *     sub_180515A20 @ 0x180515A20 (sub_180515A20.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180514D64(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 *v4; // r8
  _DWORD *v5; // r9
  int v6; // esi
  __int64 *v7; // r8
  _DWORD *v8; // r9
  __int64 v9; // rdi
  _DWORD *v10; // rcx

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) )
  {
    v6 = sub_180117F00(a1, v5, v4);
    if ( v6 < 0 )
    {
      v9 = a1 + 16;
      if ( !sub_180095C50(v8, dword_1806D46E0) && !sub_180095C50(v10, dword_1806D46D0) )
        return (unsigned int)-2147467262;
      *v7 = v9;
      v6 = 0;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v6;
  }
  *v4 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
