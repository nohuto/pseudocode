/*
 * XREFs of sub_1802057F0 @ 0x1802057F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180205594 @ 0x180205594 (sub_180205594.c)
 */

__int64 __fastcall sub_1802057F0(__int64 a1)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( (int)sub_180205594((__int64 *)(a1 + 16), &v2) >= 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
  return sub_180008184(&v2);
}
