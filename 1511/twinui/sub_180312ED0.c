/*
 * XREFs of sub_180312ED0 @ 0x180312ED0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180312ED0(__int64 a1, unsigned int a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  sub_180008184(&v5);
  (***(void (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 248))(*(_QWORD *)(a1 + 248), &unk_1806B8130, &v5);
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 24LL))(v5, a2);
  return sub_180008184(&v5);
}
