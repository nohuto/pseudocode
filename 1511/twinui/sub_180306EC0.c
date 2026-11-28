/*
 * XREFs of sub_180306EC0 @ 0x180306EC0
 * Callers:
 *     sub_180306940 @ 0x180306940 (sub_180306940.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180306F38 @ 0x180306F38 (sub_180306F38.c)
 */

__int64 __fastcall sub_180306EC0(__int64 a1)
{
  __int64 result; // rax
  bool v3; // sf
  bool v4; // of
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 32) + 144LL))(*(_QWORD *)(a1 + 32), &v5);
  result = v5;
  if ( *(_QWORD *)(a1 + 52) != v5 )
  {
    v4 = __OFSUB__((_DWORD)v5, *(_DWORD *)(a1 + 52));
    v3 = (int)v5 - *(_DWORD *)(a1 + 52) < 0;
    *(_QWORD *)(a1 + 52) = v5;
    *(_DWORD *)(a1 + 48) = (v3 == v4) + 3;
    return sub_180306F38(a1);
  }
  return result;
}
