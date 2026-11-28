/*
 * XREFs of ?Init@CMRUEnumHandlers@@QEAAHPEBG@Z @ 0x180014D4C
 * Callers:
 *     ?Init@CEnumHandlers@@QEAAHPEBG@Z @ 0x180021410 (-Init@CEnumHandlers@@QEAAHPEBG@Z.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x1800D4F34 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 * Callees:
 *     CreateMRUListW @ 0x180090ED0 (CreateMRUListW.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CMRUEnumHandlers::Init(CMRUEnumHandlers *this, const unsigned __int16 *a2)
{
  __int64 v3; // rax
  int v5; // [rsp+30h] [rbp-258h] BYREF
  __int64 v6; // [rsp+34h] [rbp-254h]
  __int64 v7; // [rsp+40h] [rbp-248h]
  unsigned __int16 *v8; // [rsp+48h] [rbp-240h]
  __int64 v9; // [rsp+50h] [rbp-238h]
  unsigned __int16 v10[264]; // [rsp+60h] [rbp-228h] BYREF

  StringCchPrintfW(
    v10,
    0x104uLL,
    L"%s\\%s\\%s",
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts",
    a2,
    L"OpenWithList");
  v5 = 40;
  v8 = v10;
  v6 = 10LL;
  v7 = -2147483647LL;
  v9 = 0LL;
  v3 = CreateMRUListW(&v5);
  *(_QWORD *)this = v3;
  return v3 != 0;
}
