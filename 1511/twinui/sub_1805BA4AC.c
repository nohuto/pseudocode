/*
 * XREFs of sub_1805BA4AC @ 0x1805BA4AC
 * Callers:
 *     sub_1805B4E10 @ 0x1805B4E10 (sub_1805B4E10.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805B2C30 @ 0x1805B2C30 (sub_1805B2C30.c)
 */

__int64 __fastcall sub_1805BA4AC(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // rdi
  int v7; // ebx
  __int64 v8; // rdi
  __int64 v9; // rdi
  __int64 v11; // [rsp+30h] [rbp-10h] BYREF
  __int64 v12; // [rsp+70h] [rbp+30h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+48h] BYREF

  v3 = *(_QWORD *)(a1 + 96);
  v12 = 0LL;
  pv = 0LL;
  CoTaskMemFree(0LL);
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v3 + 32LL))(v3, a2, &pv);
  if ( v7 >= 0 )
  {
    v8 = *(_QWORD *)(a1 + 64);
    sub_180008184(&v12);
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 120LL))(v8, a2, &v12);
  }
  v11 = 0LL;
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 80) + 320LL))(*(_QWORD *)(a1 + 80), &v11);
    if ( v7 >= 0 )
    {
      v9 = *(_QWORD *)(a1 + 104);
      if ( v9 )
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64, LPVOID, _QWORD, int))(*(_QWORD *)v9 + 72LL))(
          *(_QWORD *)(a1 + 104),
          a2,
          v12,
          pv,
          *(_QWORD *)(a1 + 144),
          2);
      v7 = sub_1805B2C30(a1 + 24, v11, (const wchar_t *)pv, (const wchar_t *)&pszDefault, v12, a3);
    }
  }
  CoTaskMemFree(pv);
  sub_180008184(&v12);
  return (unsigned int)v7;
}
