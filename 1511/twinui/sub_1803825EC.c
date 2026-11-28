/*
 * XREFs of sub_1803825EC @ 0x1803825EC
 * Callers:
 *     sub_18037A0D0 @ 0x18037A0D0 (sub_18037A0D0.c)
 *     sub_18037B7F0 @ 0x18037B7F0 (sub_18037B7F0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803833DC @ 0x1803833DC (sub_1803833DC.c)
 */

__int64 __fastcall sub_1803825EC(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_1803833DC();
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 72LL))(*(_QWORD *)(a1 + 48), a2);
  return result;
}
