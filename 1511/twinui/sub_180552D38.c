/*
 * XREFs of sub_180552D38 @ 0x180552D38
 * Callers:
 *     sub_180552C70 @ 0x180552C70 (sub_180552C70.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_180552D38(int a1, __int64 a2)
{
  char v2; // si
  char v3; // r14
  LPVOID v4; // rdi
  int v5; // ebx
  int v7; // [rsp+60h] [rbp+30h] BYREF
  __int64 v8; // [rsp+68h] [rbp+38h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp+40h] BYREF

  v8 = a2;
  v7 = a1;
  v2 = 0;
  v3 = 0;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  if ( CoCreateInstance(&stru_1806D8308, 0LL, 1u, &stru_1806D6E10, &ppv) < 0 )
    goto LABEL_7;
  v4 = ppv;
  v8 = 0LL;
  sub_180008184(&v8);
  v5 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, __int64 *))(*(_QWORD *)v4 + 56LL))(
         v4,
         L"Windows-AppSync",
         &v8);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 40LL))(v8, &v7);
    if ( v5 >= 0 )
      v3 = v7 & 1;
  }
  sub_180008184(&v8);
  if ( v5 < 0 || v3 )
LABEL_7:
    v2 = 1;
  sub_180008184((__int64 *)&ppv);
  return v2;
}
