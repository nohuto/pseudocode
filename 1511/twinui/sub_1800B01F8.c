/*
 * XREFs of sub_1800B01F8 @ 0x1800B01F8
 * Callers:
 *     sub_1800AFFD4 @ 0x1800AFFD4 (sub_1800AFFD4.c)
 * Callees:
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800B01F8(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  char *v8; // rbp
  HSTRING_HEADER *v9; // rbx
  HSTRING_HEADER *v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  char v14; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v15; // [rsp+48h] [rbp-A0h]
  HSTRING_HEADER v16; // [rsp+50h] [rbp-98h] BYREF
  __int64 v17; // [rsp+68h] [rbp-80h]
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-78h] BYREF
  __int64 v19; // [rsp+88h] [rbp-60h]
  void *retaddr; // [rsp+E8h] [rbp+0h]

  v15 = -2LL;
  v8 = &v14;
  if ( *(_QWORD *)(a1 + 24) )
    v8 = *(char **)(a1 + 24);
  v9 = sub_1800AD470(&hstringHeader, (const WCHAR **)(a1 + 8));
  v10 = sub_1800AD470(&v16, (const WCHAR **)a1);
  v11 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64, PVOID, _QWORD, int, char *))(*(_QWORD *)a2 + 32LL))(
          a2,
          v10[1].Reserved.Reserved1,
          a3,
          v9[1].Reserved.Reserved1,
          *(_QWORD *)(a1 + 16),
          a4,
          v8);
  v12 = v11;
  v17 = 0LL;
  v19 = 0LL;
  if ( v11 < 0 )
    sub_1800E45D0(
      retaddr,
      224LL,
      "shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
      (unsigned int)v11);
  return v12;
}
