/*
 * XREFs of sub_180027FC4 @ 0x180027FC4
 * Callers:
 *     sub_180028080 @ 0x180028080 (sub_180028080.c)
 *     sub_1800480C8 @ 0x1800480C8 (sub_1800480C8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800F47E0 @ 0x1800F47E0 (sub_1800F47E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180027FC4(__int64 (__fastcall ****a1)(_QWORD, void *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v4)(_QWORD, void *, __int64 *); // rbx
  __int64 (__fastcall *v5)(_QWORD, void *, __int64 *); // rsi

  sub_180008184(a2);
  v4 = *a1;
  v5 = **v4;
  if ( (char *)v5 == (char *)sub_1800F47E0 )
    return sub_1800F47E0(v4, &unk_1805F6D10, a2);
  else
    return v5(v4, &unk_1805F6D10, a2);
}
