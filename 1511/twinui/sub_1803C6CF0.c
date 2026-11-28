/*
 * XREFs of sub_1803C6CF0 @ 0x1803C6CF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803C6CF0(__int64 a1)
{
  int v2; // eax
  __int64 result; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 104LL))(*(_QWORD *)(a1 + 56));
  if ( v2 < 0 )
    sub_180145174((int)retaddr, 676, (int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", v2);
  result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 80LL))(*(_QWORD *)(a1 + 64));
  if ( (int)result < 0 )
    return sub_180145174((int)retaddr, 677, (int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", result);
  return result;
}
