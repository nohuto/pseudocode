/*
 * XREFs of sub_1803764E0 @ 0x1803764E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18036D650 @ 0x18036D650 (sub_18036D650.c)
 *     sub_180376CC4 @ 0x180376CC4 (sub_180376CC4.c)
 */

__int64 __fastcall sub_1803764E0(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 result; // rax
  unsigned int v6; // [rsp+40h] [rbp+18h] BYREF
  __int64 v7; // [rsp+48h] [rbp+20h]

  v7 = a4;
  if ( a3 )
    return sub_18036D650(*(_QWORD *)(a1 + 24) + 176LL, a2, a3 - 1, a4);
  result = sub_180376CC4(a1, a2, &v6);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 16) + 272LL))(
             *(_QWORD *)(a1 + 16),
             v6,
             v7);
  return result;
}
