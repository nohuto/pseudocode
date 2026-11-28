/*
 * XREFs of sub_18030C5D0 @ 0x18030C5D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803163BC @ 0x1803163BC (sub_1803163BC.c)
 */

__int64 __fastcall sub_18030C5D0(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // eax
  int v7; // ebx
  __int64 result; // rax

  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 104LL))(a1 + 8);
  *(_DWORD *)(a1 + 380) = *(_DWORD *)(a1 + 384);
  v7 = v6;
  result = sub_1803163BC(a1 - 8, a2, a3, 0LL);
  *(_DWORD *)(a1 + 380) = v7;
  return result;
}
