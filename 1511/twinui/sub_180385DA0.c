/*
 * XREFs of sub_180385DA0 @ 0x180385DA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180384C30 @ 0x180384C30 (sub_180384C30.c)
 */

__int64 __fastcall sub_180385DA0(__int64 a1, __int64 a2)
{
  int v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  sub_180384C30(a1);
  sub_180008134((__int64 *)(a1 + 192), a2);
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 104LL))(a2, &v6);
  *(_QWORD *)(a1 + 148) = v6;
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 88LL))(a2, &v5);
  *(_DWORD *)(a1 + 140) = v5;
  return 0LL;
}
