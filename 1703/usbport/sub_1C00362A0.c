/*
 * XREFs of sub_1C00362A0 @ 0x1C00362A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C00362A0(ULONG_PTR a1, unsigned __int16 a2, __int64 a3)
{
  ULONG_PTR v6; // rbx
  ULONG_PTR v7; // rbx
  __int64 result; // rax

  sub_1C0014520(a1, *(_DWORD *)a1, 0x43737542u);
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  sub_1C0014520(v6, *(_DWORD *)v6, 0x4F445052u);
  v7 = *(_QWORD *)(*(_QWORD *)(v6 + 16) + 64LL);
  sub_1C0014520(v7, *(_DWORD *)v7, 0x4F444648u);
  result = *(_QWORD *)(v7 + 1096);
  if ( *(_DWORD *)(result + 32) >= 0x136u )
  {
    result = *(_QWORD *)(result + 968);
    if ( result )
      return ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))result)(*(_QWORD *)(v7 + 1088), a2, a3);
  }
  return result;
}
