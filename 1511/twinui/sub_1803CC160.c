/*
 * XREFs of sub_1803CC160 @ 0x1803CC160
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803CC3F4 @ 0x1803CC3F4 (sub_1803CC3F4.c)
 */

__int64 __fastcall sub_1803CC160(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  sub_1803CC3F4(a1 - 80);
  result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 32LL))(a2, *(unsigned int *)(a1 + 64));
  if ( (int)result >= 0 )
    *(_DWORD *)(a1 + 64) = 0;
  return result;
}
