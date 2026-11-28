/*
 * XREFs of sub_18026E15C @ 0x18026E15C
 * Callers:
 *     sub_18026BF5C @ 0x18026BF5C (sub_18026BF5C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802669D8 @ 0x1802669D8 (sub_1802669D8.c)
 */

__int64 __fastcall sub_18026E15C(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rdi
  IUnknown *v5; // rbx
  HSTRING_HEADER *v6; // rax
  __int64 v7; // rcx
  int v8; // edi
  __int64 v10; // [rsp+40h] [rbp-19h] BYREF
  IAgileReference *v11; // [rsp+48h] [rbp-11h] BYREF
  __int64 v12; // [rsp+50h] [rbp-9h] BYREF
  __int64 v13; // [rsp+58h] [rbp-1h] BYREF
  IUnknown *v14; // [rsp+60h] [rbp+7h] BYREF
  __int64 v15; // [rsp+68h] [rbp+Fh] BYREF
  PVOID Reserved1; // [rsp+70h] [rbp+17h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp+1Fh] BYREF

  v2 = *a1;
  v10 = 0LL;
  v11 = (IAgileReference *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 120LL))(v2);
  sub_180008184(&v10);
  v5 = *(IUnknown **)(*a1 + 104LL);
  v6 = sub_1800AD470(&hstringHeader, (const WCHAR **)&v11);
  v11 = (IAgileReference *)a1[1];
  v7 = *a1;
  Reserved1 = v6[1].Reserved.Reserved1;
  v14 = v5;
  v13 = *(_QWORD *)(v7 + 56);
  v15 = *(_QWORD *)(v7 + 96);
  v12 = a2;
  v8 = sub_1802669D8(&v10, &v15, &v13, (__int64 *)&Reserved1, &v12, &v14, &v11);
  if ( v8 >= 0 && v10 )
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*a1 + 80LL) + 104LL))(*(_QWORD *)(*a1 + 80LL), v10);
  sub_180008184(&v10);
  return (unsigned int)v8;
}
