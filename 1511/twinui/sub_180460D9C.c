/*
 * XREFs of sub_180460D9C @ 0x180460D9C
 * Callers:
 *     sub_180485A70 @ 0x180485A70 (sub_180485A70.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18054BDC8 @ 0x18054BDC8 (sub_18054BDC8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180460D9C(__int64 a1)
{
  HRESULT v1; // ebx
  __int64 *v2; // rdi
  __int64 v3; // rsi
  __int64 v4; // rdx
  LPCWSTR pszPath; // [rsp+28h] [rbp-38h] BYREF
  __int64 v7; // [rsp+30h] [rbp-30h]
  __int64 v8; // [rsp+38h] [rbp-28h]
  PWSTR ppszPath; // [rsp+40h] [rbp-20h] BYREF
  __int64 v10; // [rsp+48h] [rbp-18h]
  __int64 v11; // [rsp+50h] [rbp-10h]
  int v12; // [rsp+80h] [rbp+20h] BYREF

  v1 = 0;
  v2 = (__int64 *)(a1 + 264);
  v3 = *(_QWORD *)(a1 + 264);
  if ( v3 )
  {
    v1 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(*(_QWORD *)v3 + 48LL))(
           *(_QWORD *)(a1 + 264),
           528384LL,
           &v12);
    if ( v1 < 0 )
      goto LABEL_12;
    if ( (v12 & 0x81000) != 0 )
      v1 = -2147024891;
    if ( v1 < 0 )
      goto LABEL_12;
    ppszPath = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    sub_1800C57DC((__int64)&ppszPath);
    v10 = -1LL;
    v11 = -1LL;
    v1 = SHGetKnownFolderPath(&rfid, 0x4000u, 0LL, &ppszPath);
    if ( v1 >= 0 )
    {
      pszPath = 0LL;
      v7 = 0LL;
      v8 = 0LL;
      sub_1800C57DC((__int64)&pszPath);
      v7 = -1LL;
      v8 = -1LL;
      sub_18054BDC8(*v2, v4, &pszPath);
      if ( pszPath && PathIsPrefixW(ppszPath, pszPath) )
        v1 = -2147024891;
      sub_1800C57DC((__int64)&pszPath);
    }
    sub_1800C57DC((__int64)&ppszPath);
    if ( v1 < 0 )
LABEL_12:
      sub_180008184(v2);
  }
  return (unsigned int)v1;
}
