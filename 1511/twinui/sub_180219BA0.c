/*
 * XREFs of sub_180219BA0 @ 0x180219BA0
 * Callers:
 *     sub_180219BE0 @ 0x180219BE0 (sub_180219BE0.c)
 *     sub_18021AB00 @ 0x18021AB00 (sub_18021AB00.c)
 *     sub_18021ABA4 @ 0x18021ABA4 (sub_18021ABA4.c)
 *     sub_18021C010 @ 0x18021C010 (sub_18021C010.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180219BA0(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 376);
  *a2 = v2;
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return result;
}
