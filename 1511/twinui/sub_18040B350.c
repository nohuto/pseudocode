/*
 * XREFs of sub_18040B350 @ 0x18040B350
 * Callers:
 *     sub_18040A95C @ 0x18040A95C (sub_18040A95C.c)
 *     sub_18040ADE4 @ 0x18040ADE4 (sub_18040ADE4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18041C97C @ 0x18041C97C (sub_18041C97C.c)
 *     sub_18042106C @ 0x18042106C (sub_18042106C.c)
 */

HRESULT __fastcall sub_18040B350(__int64 a1, int a2, int a3, __int64 a4)
{
  __int64 *v4; // rsi
  __int64 v6; // r14
  HRESULT result; // eax
  int v11; // eax
  int v12; // [rsp+50h] [rbp+8h] BYREF

  v4 = (__int64 *)(a1 + 80);
  v6 = *(_QWORD *)(a1 + 80);
  if ( v6 )
  {
    v12 = 0;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 56LL))(v6, &v12) < 0 || (unsigned int)(v12 - 1) <= 2 )
      sub_180008184(v4);
  }
  if ( *v4 )
    return -2147467259;
  sub_18041C97C(a1 + 312, 0LL, 0LL);
  v11 = *(_DWORD *)(a1 + 96);
  *(_DWORD *)(a1 + 124) = 0;
  *(_DWORD *)(a1 + 128) = v11;
  *(_DWORD *)(a1 + 120) = 2;
  *(_DWORD *)(a1 + 132) &= ~a3;
  *(_DWORD *)(a1 + 132) |= a2;
  result = WindowsDuplicateString(*(HSTRING *)(a1 + 88), (HSTRING *)(a1 + 280));
  if ( result >= 0 )
    return sub_18042106C(a1, a4);
  return result;
}
