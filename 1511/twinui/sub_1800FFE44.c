/*
 * XREFs of sub_1800FFE44 @ 0x1800FFE44
 * Callers:
 *     sub_1801347CC @ 0x1801347CC (sub_1801347CC.c)
 * Callees:
 *     sub_180100AC0 @ 0x180100AC0 (sub_180100AC0.c)
 *     sub_180100CC0 @ 0x180100CC0 (sub_180100CC0.c)
 *     sub_180100CE8 @ 0x180100CE8 (sub_180100CE8.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18055D700 @ 0x18055D700 (sub_18055D700.c)
 */

__int64 __fastcall sub_1800FFE44(HKEY hKey, LPCWSTR lpSubKey, __int64 a3, void *a4, __int64 a5, void **ppv)
{
  char *v9; // rax
  char *v10; // rbx
  HRESULT v11; // edi

  *ppv = 0LL;
  v9 = (char *)operator new(0x60uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = v9;
  if ( v9 )
  {
    *((_QWORD *)v9 + 3) = 0LL;
    *((_QWORD *)v9 + 4) = 0LL;
    *((_QWORD *)v9 + 5) = 0LL;
    *((_DWORD *)v9 + 12) = 0;
    *((_QWORD *)v9 + 8) = 0LL;
    *((_QWORD *)v9 + 10) = 0LL;
    *((_DWORD *)v9 + 22) = 0;
    *(_QWORD *)v9 = off_1805FA988;
    *((_QWORD *)v9 + 1) = off_1805FA968;
    *((_DWORD *)v9 + 4) = 1;
    sub_180100CE8();
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v11 = sub_180100AC0(v10, hKey, lpSubKey, a4, a5);
    if ( v11 < 0 || (v11 = QISearch(v10, &pqit, &stru_1805FA9E0, ppv), v11 < 0) )
      sub_18055D700(v10 + 8);
    sub_180100CC0(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
