/*
 * XREFs of sub_1802B6884 @ 0x1802B6884
 * Callers:
 *     sub_1802B7C2C @ 0x1802B7C2C (sub_1802B7C2C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18034A1A8 @ 0x18034A1A8 (sub_18034A1A8.c)
 */

__int64 __fastcall sub_1802B6884(__int64 a1, __int64 a2, const WCHAR *a3, _QWORD *a4)
{
  unsigned int v6; // r14d
  _QWORD *v7; // rsi
  __int64 v8; // rdi
  const WCHAR *FileNameW; // rbx
  const WCHAR *v10; // rax
  LPCWSTR pszPath; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h]
  __int64 v14; // [rsp+40h] [rbp-10h]
  _QWORD *v15; // [rsp+80h] [rbp+30h] BYREF
  __int64 v16; // [rsp+88h] [rbp+38h] BYREF

  v16 = a2;
  *a4 = 0LL;
  v6 = -2147024809;
  if ( (int)sub_18034A1A8(a1 + 320, &v16, &v15) >= 0 )
  {
    pszPath = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v7 = v15;
    v8 = *v15;
    sub_1800C57DC((__int64)&pszPath);
    v13 = -1LL;
    v14 = -1LL;
    if ( (*(int (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v8 + 24LL))(v8, &pszPath) >= 0 )
    {
      FileNameW = PathFindFileNameW(pszPath);
      v10 = PathFindFileNameW(a3);
      if ( CompareStringOrdinal(v10, -1, FileNameW, -1, 1) == 2 )
      {
        sub_180007414(v7);
        v6 = 0;
        *a4 = *v7;
      }
    }
    sub_1800C57DC((__int64)&pszPath);
  }
  return v6;
}
