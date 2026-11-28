/*
 * XREFs of sub_18024AFE4 @ 0x18024AFE4
 * Callers:
 *     sub_18024D880 @ 0x18024D880 (sub_18024D880.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_18024C64C @ 0x18024C64C (sub_18024C64C.c)
 *     sub_18024C754 @ 0x18024C754 (sub_18024C754.c)
 */

void __fastcall sub_18024AFE4(const WCHAR **a1)
{
  HANDLE CurrentThread; // rax
  BOOL v3; // eax
  const WCHAR *v4; // r8
  bool v5; // di
  const WCHAR *v6; // rcx
  int v7; // eax
  const WCHAR *v8; // rcx
  HANDLE v9; // rax
  LPCWSTR lpNewFileName; // [rsp+20h] [rbp-50h] BYREF
  __int64 v11; // [rsp+28h] [rbp-48h]
  __int64 v12; // [rsp+30h] [rbp-40h]
  LPCWSTR pszPath; // [rsp+38h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-30h]
  __int64 v15; // [rsp+48h] [rbp-28h]
  PCWSTR pszMore[4]; // [rsp+50h] [rbp-20h] BYREF

  CurrentThread = GetCurrentThread();
  v3 = SetThreadPriority(CurrentThread, 0x10000);
  v4 = *a1;
  v5 = v3;
  memset(pszMore, 0, 24);
  if ( (int)sub_1800C5F00((wchar_t **)pszMore, L"!%s", v4) >= 0 )
  {
    pszPath = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    lpNewFileName = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    sub_1800C57DC((__int64)&pszPath);
    v6 = *a1;
    v14 = -1LL;
    v15 = -1LL;
    if ( (int)sub_18024C754(v6) >= 0 && PathFileExistsW(pszPath) )
    {
      sub_1800C57DC((__int64)&lpNewFileName);
      v11 = -1LL;
      v12 = -1LL;
      v7 = sub_18024C754(pszMore[0]);
    }
    else
    {
      sub_1800C57DC((__int64)&pszPath);
      v8 = *a1;
      v14 = -1LL;
      v15 = -1LL;
      if ( (int)sub_18024C64C(v8) < 0 || !PathFileExistsW(pszPath) )
      {
LABEL_11:
        sub_1800C57DC((__int64)&lpNewFileName);
        sub_1800C57DC((__int64)&pszPath);
        goto LABEL_12;
      }
      sub_1800C57DC((__int64)&lpNewFileName);
      v11 = -1LL;
      v12 = -1LL;
      v7 = sub_18024C64C(pszMore[0]);
    }
    if ( v7 >= 0 && !PathFileExistsW(lpNewFileName) )
      MoveFileW(pszPath, lpNewFileName);
    goto LABEL_11;
  }
LABEL_12:
  if ( v5 )
  {
    v9 = GetCurrentThread();
    SetThreadPriority(v9, 0x20000);
  }
  sub_1800C57DC((__int64)pszMore);
}
