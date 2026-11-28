/*
 * XREFs of sub_1802CDB00 @ 0x1802CDB00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004DCE8 @ 0x18004DCE8 (sub_18004DCE8.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800E4394 @ 0x1800E4394 (sub_1800E4394.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     sub_1800E7710 @ 0x1800E7710 (sub_1800E7710.c)
 *     sub_1800E85E0 @ 0x1800E85E0 (sub_1800E85E0.c)
 *     sub_18012D1D4 @ 0x18012D1D4 (sub_18012D1D4.c)
 *     sub_1801441A4 @ 0x1801441A4 (sub_1801441A4.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_1801DE814 @ 0x1801DE814 (sub_1801DE814.c)
 *     sub_180550DE4 @ 0x180550DE4 (sub_180550DE4.c)
 */

__int64 __fastcall sub_1802CDB00(__int64 a1, __int64 a2, __int64 a3, LPVOID *a4)
{
  wchar_t *v8; // rbx
  __int64 v9; // rcx
  int v10; // eax
  int v11; // edi
  DWORD v12; // ecx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  const wchar_t *v17; // r8
  _BYTE v19[80]; // [rsp+40h] [rbp-19h] BYREF
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+5Fh]
  const wchar_t *v21; // [rsp+D8h] [rbp+7Fh] BYREF

  sub_1801441A4((__int64)v19, (__int64)"AppsFolder_Update");
  v8 = 0LL;
  *a4 = 0LL;
  v10 = sub_1801DE814(v9, a3);
  v11 = v10;
  if ( v10 < 0 )
    sub_180145174((int)retaddr, 972, (int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", v10);
  if ( v11 >= 0 )
  {
    if ( (_DWORD)v21 == 1 )
    {
      unknown_libname_1(&v21);
      v13 = sub_1800E4394(v12, a3, (__int64)&stru_1805F66C0, (PWSTR *)&v21);
      v11 = v13;
      if ( v13 < 0 )
        sub_180145174((int)retaddr, 978, (int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", v13);
      if ( v11 >= 0 )
      {
        v14 = sub_1800E7710(a1 - 16, 0LL, 0LL, v21, 0LL, a4, 0LL);
        v11 = v14;
        if ( v14 < 0 )
          sub_180145174((int)retaddr, 981, (int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", v14);
      }
      sub_1800E4E50((void **)&v21);
    }
    else
    {
      v21 = 0LL;
      v15 = sub_180550DE4(a3, &v21);
      v11 = v15;
      if ( v15 < 0 )
        sub_180145174((int)retaddr, 987, (int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", v15);
      if ( v11 < 0 )
      {
        v8 = (wchar_t *)v21;
      }
      else
      {
        v16 = sub_18004DCE8(a2, (__int64)L"BindApplicationAsFolder");
        v17 = v21;
        if ( v16 )
          *(_DWORD *)(sub_18012D1D4((__int64)v21) + 4) = 2;
        *a4 = (LPVOID)v17;
      }
      CoTaskMemFree(v8);
    }
  }
  sub_1800E85E0((__int64)v19);
  return (unsigned int)v11;
}
