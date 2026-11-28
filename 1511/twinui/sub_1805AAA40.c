/*
 * XREFs of sub_1805AAA40 @ 0x1805AAA40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805AAF10 @ 0x1805AAF10 (sub_1805AAF10.c)
 */

ULONGLONG __fastcall sub_1805AAA40(__int64 a1, int a2, __int64 a3)
{
  ULONGLONG result; // rax
  int v6; // [rsp+50h] [rbp+8h] BYREF
  char v7; // [rsp+60h] [rbp+18h] BYREF

  *(_BYTE *)(a1 + 16) = 1;
  sub_1805AAF10(a1, a2, a3, a1 + 668, a1 + 672, a1 + 676, a1 + 704);
  (*(void (__fastcall **)(__int64, int *, char *))(*(_QWORD *)a3 + 296LL))(a3, &v6, &v7);
  *(_DWORD *)(a1 + 596) = v6;
  result = GetTickCount64();
  *(_QWORD *)(a1 + 560) = result;
  return result;
}
