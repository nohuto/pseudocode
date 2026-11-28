/*
 * XREFs of sub_180376C40 @ 0x180376C40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18036E120 @ 0x18036E120 (sub_18036E120.c)
 *     sub_180376CC4 @ 0x180376CC4 (sub_180376CC4.c)
 */

__int64 __fastcall sub_180376C40(__int64 a1, __int64 a2, int a3, unsigned int a4, unsigned int a5)
{
  __int64 result; // rax
  unsigned int v8; // [rsp+50h] [rbp+18h] BYREF

  if ( a3 )
    return sub_18036E120(*(_QWORD *)(a1 + 24) + 176LL, a2, a3 - 1, a4, a5);
  result = sub_180376CC4(a1, a2, &v8);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 16) + 320LL))(
             *(_QWORD *)(a1 + 16),
             v8,
             a4,
             a5);
  return result;
}
