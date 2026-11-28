/*
 * XREFs of sub_18035F654 @ 0x18035F654
 * Callers:
 *     sub_180360004 @ 0x180360004 (sub_180360004.c)
 *     sub_180360AF0 @ 0x180360AF0 (sub_180360AF0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803604CC @ 0x1803604CC (sub_1803604CC.c)
 */

__int64 __fastcall sub_18035F654(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _QWORD *v6; // r8
  __int64 v7; // r9
  int v8; // esi

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) )
  {
    if ( sub_180095C50(v4, dword_1806BB0D0) )
    {
      *v6 = a1;
      v8 = 0;
    }
    else
    {
      v8 = sub_1803604CC(a1 + 8, v7);
      if ( v8 < 0 )
        return (unsigned int)v8;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
    return (unsigned int)v8;
  }
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
