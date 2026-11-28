/*
 * XREFs of sub_1801420A0 @ 0x1801420A0
 * Callers:
 *     sub_180141FF0 @ 0x180141FF0 (sub_180141FF0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800971A0 @ 0x1800971A0 (sub_1800971A0.c)
 *     sub_1800A4F10 @ 0x1800A4F10 (sub_1800A4F10.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801420A0(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rbx
  _DWORD *v4; // rcx
  _DWORD *v5; // r9
  _DWORD *v6; // rcx
  __int64 (__fastcall *v7)(__int64); // rdi
  int v8; // esi
  _DWORD *v10; // rcx
  _DWORD *v11; // r9

  v2 = *a1;
  *a2 = 0LL;
  if ( !sub_180095C50(&stru_1805EED80, &iid) && !sub_180095C50(v4, v5) )
  {
    if ( sub_180095C50(v6, &xmmword_1805EF1D0) || (v2 += 8LL, sub_180095C50(v10, &dword_1805EF1E0)) )
    {
      *a2 = v2;
      v8 = 0;
    }
    else
    {
      v8 = sub_1800971A0(v2 + 8, v11);
      if ( v8 < 0 )
        return (unsigned int)v8;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*a2 + 8LL))(*a2);
    return (unsigned int)v8;
  }
  *a2 = v2;
  v7 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL);
  if ( v7 == sub_1800A4F10 )
    sub_1800A4F10(v2);
  else
    v7(v2);
  return 0;
}
