/*
 * XREFs of sub_18031E470 @ 0x18031E470
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18031E470(unsigned int a1, __int64 a2)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a2 + 248) + 176LL))(*(_QWORD *)(a2 + 248), a1);
  if ( !(_BYTE)result )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a2 + 1000) + 48LL))(*(_QWORD *)(a2 + 1000), a1);
  return result;
}
