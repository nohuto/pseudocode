/*
 * XREFs of sub_1805174AC @ 0x1805174AC
 * Callers:
 *     sub_1805177F8 @ 0x1805177F8 (sub_1805177F8.c)
 *     sub_180517F50 @ 0x180517F50 (sub_180517F50.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805174AC(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 *v4; // r8
  _DWORD *v5; // r9
  int v6; // esi
  _QWORD *v7; // r8
  _DWORD *v8; // r9

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) )
  {
    v6 = sub_180117F00(a1, v5, v4);
    if ( v6 < 0 )
    {
      if ( !sub_180095C50(v8, dword_180625D20) )
        return (unsigned int)-2147467262;
      v6 = 0;
      *v7 = a1 + 16;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v6;
  }
  *v4 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
