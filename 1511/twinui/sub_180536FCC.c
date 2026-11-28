/*
 * XREFs of sub_180536FCC @ 0x180536FCC
 * Callers:
 *     sub_1805376CC @ 0x1805376CC (sub_1805376CC.c)
 *     sub_1805378E0 @ 0x1805378E0 (sub_1805378E0.c)
 *     sub_180537C00 @ 0x180537C00 (sub_180537C00.c)
 *     sub_180537C70 @ 0x180537C70 (sub_180537C70.c)
 *     sub_1805389C0 @ 0x1805389C0 (sub_1805389C0.c)
 *     sub_180538FC0 @ 0x180538FC0 (sub_180538FC0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805377C0 @ 0x1805377C0 (sub_1805377C0.c)
 */

__int64 __fastcall sub_180536FCC(__int64 a1, _DWORD *a2, _QWORD *a3)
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
    if ( sub_180095C50(v4, &dword_1805EE428) || (a1 += 8LL, sub_180095C50(v6, &dword_1805EEBD0)) )
    {
      *v7 = a1;
      v8 = 0;
    }
    else
    {
      v8 = sub_1805377C0(a1 + 8, v9);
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
