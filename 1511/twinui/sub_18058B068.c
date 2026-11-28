/*
 * XREFs of sub_18058B068 @ 0x18058B068
 * Callers:
 *     sub_18058B2E4 @ 0x18058B2E4 (sub_18058B2E4.c)
 * Callees:
 *     sub_1800B1F58 @ 0x1800B1F58 (sub_1800B1F58.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18058B068(__int64 a1, unsigned int a2, HKEY *a3)
{
  HANDLE CurrentProcess; // rax
  int v5; // edi
  __int64 v6; // rsi
  signed __int32 v7; // eax
  size_t v8; // rax
  WCHAR *v9; // rbx
  LSTATUS v10; // eax
  unsigned int v12; // [rsp+68h] [rbp+38h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+40h] BYREF
  HANDLE TokenHandle; // [rsp+78h] [rbp+48h] BYREF

  v12 = a2;
  *a3 = 0LL;
  unknown_libname_1(&TokenHandle);
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) || (v5 = sub_1800B1F90(), v5 >= 0) )
  {
    v6 = OpenStateExplicit(TokenHandle);
    if ( v6 || (v5 = sub_1800B1F90(), v5 >= 0) )
    {
      v12 = 0;
      if ( (unsigned int)GetSystemAppDataKey(v6, 0LL, 0LL, &v12) )
        goto LABEL_18;
      v7 = sub_1800B1F90();
      v5 = v7;
      if ( v7 == -2147024774 )
      {
        v8 = 2LL * v12;
        if ( !is_mul_ok(v12, 2uLL) )
          v8 = -1LL;
        v9 = (WCHAR *)operator new(v8, (const struct std::nothrow_t *)&unk_1805F6980);
        if ( v9 )
        {
          unknown_libname_1(&hKey);
          if ( (unsigned int)GetSystemAppDataKey(v6, &hKey, v9, &v12) || (v5 = sub_1800B1F90(), v5 >= 0) )
          {
            v10 = RegOpenKeyExW(hKey, v9, 0, 0x20019u, a3);
            v5 = v10;
            if ( v10 > 0 )
              v5 = (unsigned __int16)v10 | 0x80070000;
          }
          sub_1800B1F58(&hKey);
        }
        else
        {
          v5 = -2147024882;
        }
        operator delete(v9);
        goto LABEL_19;
      }
      if ( v7 >= 0 )
LABEL_18:
        v5 = -2147418113;
LABEL_19:
      CloseState(v6);
    }
  }
  sub_1800B31EC(&TokenHandle);
  return (unsigned int)v5;
}
