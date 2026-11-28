/*
 * XREFs of sub_180334310 @ 0x180334310
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802FF564 @ 0x1802FF564 (sub_1802FF564.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 *     sub_18032385C @ 0x18032385C (sub_18032385C.c)
 */

__int64 __fastcall sub_180334310(__int64 *a1, unsigned __int64 *a2)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 v3; // rsi
  __int64 v4; // r15
  __int64 v5; // rax
  __int64 v6; // r14
  __int64 result; // rax
  int v8; // [rsp+60h] [rbp+38h] BYREF
  int v9; // [rsp+68h] [rbp+40h] BYREF
  __int64 v10; // [rsp+70h] [rbp+48h] BYREF
  __int64 v11; // [rsp+78h] [rbp+50h] BYREF

  v2 = *a1;
  v3 = *a2;
  v4 = sub_18030A118(*a1);
  v5 = sub_18030A118(v3);
  v11 = 0LL;
  v6 = v5;
  v9 = 0;
  v10 = 0LL;
  v8 = 0;
  if ( v4 )
    (*(void (__fastcall **)(__int64, __int64 *, int *))(*(_QWORD *)v4 + 24LL))(v4, &v11, &v9);
  if ( v6 )
    (*(void (__fastcall **)(__int64, __int64 *, int *))(*(_QWORD *)v6 + 24LL))(v6, &v10, &v8);
  result = sub_18032385C(&v11, &v10);
  if ( !(_DWORD)result )
  {
    result = sub_1802FF564(&v9, &v8);
    if ( !(_DWORD)result && v3 != v2 )
      return v3 < v2 ? 1 : -1;
  }
  return result;
}
