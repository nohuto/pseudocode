/*
 * XREFs of sub_1802FF870 @ 0x1802FF870
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180300398 @ 0x180300398 (sub_180300398.c)
 */

__int64 __fastcall sub_1802FF870(__int64 a1, __int64 a2, __int64 a3)
{
  void (__fastcall ***v4)(_QWORD, _DWORD *, __int64 *); // rdi
  void (__fastcall ***v5)(_QWORD, _DWORD *, __int64 *); // rdi
  __int64 v6; // rcx
  unsigned int v7; // ebx
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF
  __int64 v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = 0LL;
  v9 = 0LL;
  v4 = *(void (__fastcall ****)(_QWORD, _DWORD *, __int64 *))(a2 + 32);
  sub_180008184(&v10);
  (**v4)(v4, dword_1806B7B80, &v10);
  v5 = *(void (__fastcall ****)(_QWORD, _DWORD *, __int64 *))(a3 + 32);
  sub_180008184(&v9);
  (**v5)(v5, dword_1806B7B80, &v9);
  v7 = sub_180300398(v6, v10, v9);
  sub_180008184(&v9);
  sub_180008184(&v10);
  return v7;
}
