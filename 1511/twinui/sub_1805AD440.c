/*
 * XREFs of sub_1805AD440 @ 0x1805AD440
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805AD214 @ 0x1805AD214 (sub_1805AD214.c)
 */

HRESULT __fastcall sub_1805AD440(__int64 a1, __int64 a2, LPWSTR *a3, char a4)
{
  HRESULT result; // eax
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = a2;
  *a3 = 0LL;
  if ( (int)sub_1805AD214(a1 + 120, (__int64)&v10) >= 0 && !a4 )
    return SHStrDupW(&pszDefault, a3);
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 80) + 56LL))(
             *(_QWORD *)(a1 + 80),
             a2,
             0LL,
             &v9);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, LPWSTR *))(**(_QWORD **)(a1 + 48) + 144LL))(
             *(_QWORD *)(a1 + 48),
             a2,
             v9,
             a3);
  return result;
}
