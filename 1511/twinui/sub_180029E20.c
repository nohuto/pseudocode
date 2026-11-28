/*
 * XREFs of sub_180029E20 @ 0x180029E20
 * Callers:
 *     sub_180028A80 @ 0x180028A80 (sub_180028A80.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180029E20(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 16) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v5 = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(a1 + 16) = a2;
    return sub_180008184(&v5);
  }
  return result;
}
