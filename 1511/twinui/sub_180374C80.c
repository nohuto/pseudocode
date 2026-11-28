/*
 * XREFs of sub_180374C80 @ 0x180374C80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180368E80 @ 0x180368E80 (sub_180368E80.c)
 *     sub_180376CC4 @ 0x180376CC4 (sub_180376CC4.c)
 */

__int64 __fastcall sub_180374C80(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        unsigned int *a5,
        unsigned int *a6,
        __int64 a7,
        BOOL *a8)
{
  __int64 result; // rax
  unsigned int v11; // [rsp+60h] [rbp+18h] BYREF

  if ( a3 )
    return sub_180368E80((_DWORD *)(*(_QWORD *)(a1 + 24) + 176LL), a2, (unsigned int)(a3 - 1), a4, a5, a6, a7, a8);
  result = sub_180376CC4(a1, a2, &v11);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *, unsigned int *, __int64, BOOL *))(**(_QWORD **)(a1 + 16) + 192LL))(
             *(_QWORD *)(a1 + 16),
             v11,
             a4,
             a5,
             a6,
             a7,
             a8);
  return result;
}
