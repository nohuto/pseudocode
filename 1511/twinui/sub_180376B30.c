/*
 * XREFs of sub_180376B30 @ 0x180376B30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18036E020 @ 0x18036E020 (sub_18036E020.c)
 *     sub_180376CC4 @ 0x180376CC4 (sub_180376CC4.c)
 */

__int64 __fastcall sub_180376B30(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 result; // rax
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = a2;
  result = sub_18036E020(*(_QWORD *)(a1 + 24) + 176LL, a2);
  if ( (int)result >= 0 )
  {
    result = sub_180376CC4(a1, v3, &v5);
    if ( (int)result >= 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 16) + 88LL))(*(_QWORD *)(a1 + 16), v5);
  }
  return result;
}
