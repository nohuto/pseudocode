/*
 * XREFs of sub_1800F9EB0 @ 0x1800F9EB0
 * Callers:
 *     sub_1800EC240 @ 0x1800EC240 (sub_1800EC240.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18009F150 @ 0x18009F150 (sub_18009F150.c)
 *     sub_18009F360 @ 0x18009F360 (sub_18009F360.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F9EB0(__int64 a1)
{
  __int64 (__fastcall *v2)(__int64, unsigned int *); // rdi
  __int64 result; // rax
  unsigned int i; // edi
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, unsigned int, __int64, __int64 *); // rbp
  int v7; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(__int64 (__fastcall **)(__int64, unsigned int *))(**(_QWORD **)(a1 + 24) + 24LL);
  if ( v2 == sub_18009F360 )
    result = sub_18009F360(*(_QWORD *)(a1 + 24), &v9);
  else
    result = v2(*(_QWORD *)(a1 + 24), &v9);
  if ( (int)result < 0 )
    return sub_1800E45D0(
             (int)retaddr,
             109,
             (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
             result);
  for ( i = 0; i < v9; ++i )
  {
    v10 = 0LL;
    v5 = *(_QWORD *)(a1 + 24);
    sub_180008184(&v10);
    v6 = *(__int64 (__fastcall **)(__int64, unsigned int, __int64, __int64 *))(*(_QWORD *)v5 + 32LL);
    if ( v6 == sub_18009F150 )
      v7 = sub_18009F150(v5, i, (__int64)&dword_1805F6F68, &v10);
    else
      v7 = v6(v5, i, (__int64)&dword_1805F6F68, &v10);
    if ( v7 < 0 )
      sub_180145174(
        retaddr,
        109LL,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
        (unsigned int)v7);
    else
      (*(void (__fastcall **)(__int64, _QWORD))(a1 + 16))(v10, *(_QWORD *)(a1 + 32));
    result = sub_180008184(&v10);
  }
  return result;
}
