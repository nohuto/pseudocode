/*
 * XREFs of sub_180343440 @ 0x180343440
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180343440(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64))
{
  __int64 v2; // rdi

  v2 = a1 + 224;
  sub_180008184((__int64 *)(a1 + 224));
  return (**a2)(a2, &unk_180621A98, v2);
}
