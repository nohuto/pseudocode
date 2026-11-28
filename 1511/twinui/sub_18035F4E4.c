/*
 * XREFs of sub_18035F4E4 @ 0x18035F4E4
 * Callers:
 *     sub_18035FDEC @ 0x18035FDEC (sub_18035FDEC.c)
 *     sub_180360920 @ 0x180360920 (sub_180360920.c)
 *     sub_180360AD0 @ 0x180360AD0 (sub_180360AD0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803604CC @ 0x1803604CC (sub_1803604CC.c)
 */

__int64 __fastcall sub_18035F4E4(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  int v8; // esi
  __int64 v9; // r9

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) )
  {
    if ( sub_180095C50(v4, dword_180621D28) || (a1 += 8LL, sub_180095C50(v6, dword_1806BB0E0)) )
    {
      *v7 = a1;
      v8 = 0;
    }
    else
    {
      v8 = sub_1803604CC(a1 + 8, v9);
      if ( v8 < 0 )
        return (unsigned int)v8;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v8;
  }
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
