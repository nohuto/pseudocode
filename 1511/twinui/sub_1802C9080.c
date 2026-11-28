/*
 * XREFs of sub_1802C9080 @ 0x1802C9080
 * Callers:
 *     sub_1802CA1D0 @ 0x1802CA1D0 (sub_1802CA1D0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802C9080(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v4; // esi
  _DWORD *v5; // rcx
  _QWORD *v6; // r8
  _DWORD *v7; // rcx
  _QWORD *v8; // r8

  v4 = 0;
  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) )
  {
    if ( sub_180095C50(v5, dword_1806B4AA8) )
    {
      *v8 = a1;
    }
    else
    {
      if ( !sub_180095C50(v7, dword_1806B4A98) )
        return (unsigned int)-2147467262;
      *v8 = a1 + 16;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    return v4;
  }
  *v6 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
