/*
 * XREFs of sub_1800E8768 @ 0x1800E8768
 * Callers:
 *     sub_180020AC0 @ 0x180020AC0 (sub_180020AC0.c)
 *     sub_180020C10 @ 0x180020C10 (sub_180020C10.c)
 *     sub_180098300 @ 0x180098300 (sub_180098300.c)
 *     sub_1800E5A60 @ 0x1800E5A60 (sub_1800E5A60.c)
 *     sub_1800E8730 @ 0x1800E8730 (sub_1800E8730.c)
 *     sub_1800E8B20 @ 0x1800E8B20 (sub_1800E8B20.c)
 *     sub_180232AB0 @ 0x180232AB0 (sub_180232AB0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800E8768(__int64 a1)
{
  __int64 v1; // rdi
  __int64 result; // rax

  *(_DWORD *)(a1 + 36) = -1073741823;
  v1 = *(_QWORD *)(a1 + 24);
  if ( v1 )
  {
    *(_QWORD *)(a1 + 24) = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
