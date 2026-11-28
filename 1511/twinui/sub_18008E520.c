/*
 * XREFs of sub_18008E520 @ 0x18008E520
 * Callers:
 *     sub_18008D0D0 @ 0x18008D0D0 (sub_18008D0D0.c)
 * Callees:
 *     sub_180084950 @ 0x180084950 (sub_180084950.c)
 *     sub_1800964C0 @ 0x1800964C0 (sub_1800964C0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18008E520(__int64 a1, int *a2)
{
  __int64 *v2; // rsi
  __int64 result; // rax
  __int64 *v5; // rbp
  __int64 v6; // rbx
  int *v7; // rax
  int v8; // edx
  int *v9; // rcx
  int v10; // r8d
  int v11; // r9d
  int v12; // eax
  __int64 (__fastcall *v13)(__int64); // rdi
  __int64 (__fastcall *v14)(__int64); // rdi
  char v15[16]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(__int64 **)(a1 - 224);
  result = *(_QWORD *)(a1 - 216);
  v5 = &v2[result];
  while ( v2 != v5 )
  {
    v6 = *v2;
    if ( *v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(*v2);
    v7 = (int *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 88LL))(v6, v15);
    v8 = *a2;
    v9 = v7;
    v10 = a2[1];
    v11 = a2[3];
    if ( *v7 > *a2 )
      v8 = *v7;
    if ( v7[1] > v10 )
      v10 = v7[1];
    v12 = a2[2];
    if ( v9[2] < v12 )
      v12 = v9[2];
    if ( v9[3] < v11 )
      v11 = v9[3];
    if ( v8 >= v12 || v10 >= v11 )
    {
      v13 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 144LL);
    }
    else
    {
      v13 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 136LL);
      if ( v13 == sub_180084950 )
      {
        sub_180084950(v6);
        goto LABEL_17;
      }
    }
    v13(v6);
LABEL_17:
    v14 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL);
    if ( v14 == sub_1800964C0 )
      result = sub_1800964C0(v6);
    else
      result = v14(v6);
    ++v2;
  }
  return result;
}
