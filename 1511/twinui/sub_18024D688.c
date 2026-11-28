/*
 * XREFs of sub_18024D688 @ 0x18024D688
 * Callers:
 *     sub_1802442E0 @ 0x1802442E0 (sub_1802442E0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_18024C64C @ 0x18024C64C (sub_18024C64C.c)
 *     sub_18024C754 @ 0x18024C754 (sub_18024C754.c)
 *     sub_18024D804 @ 0x18024D804 (sub_18024D804.c)
 */

__int64 __fastcall sub_18024D688(RTL_SRWLOCK *a1, const WCHAR *a2)
{
  int v4; // ebx
  LPCWSTR lpFileName; // [rsp+20h] [rbp-30h] BYREF
  __int64 v7; // [rsp+28h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-20h]
  PCWSTR pszMore[3]; // [rsp+38h] [rbp-18h] BYREF
  RTL_SRWLOCK *v10; // [rsp+60h] [rbp+10h] BYREF

  sub_1800D466C(a1 + 21, &v10);
  v4 = sub_18024D804(&a1[22], a2);
  if ( v4 >= 0 )
    v4 = sub_18024D804(&a1[30], a2);
  sub_180133920(&v10);
  if ( v4 >= 0 )
  {
    lpFileName = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    sub_1800C57DC((__int64)&lpFileName);
    v7 = -1LL;
    v8 = -1LL;
    if ( (int)sub_18024C754(a2, &lpFileName) >= 0 )
      DeleteFileW(lpFileName);
    sub_1800C57DC((__int64)&lpFileName);
    v7 = -1LL;
    v8 = -1LL;
    if ( (int)sub_18024C64C(a2, &lpFileName) >= 0 )
      DeleteFileW(lpFileName);
    memset(pszMore, 0, sizeof(pszMore));
    if ( (int)sub_1800C5F00((wchar_t **)pszMore, L"!%s", a2) >= 0 )
    {
      sub_1800C57DC((__int64)&lpFileName);
      v7 = -1LL;
      v8 = -1LL;
      if ( (int)sub_18024C754(pszMore[0], &lpFileName) >= 0 )
        DeleteFileW(lpFileName);
      sub_1800C57DC((__int64)&lpFileName);
      v7 = -1LL;
      v8 = -1LL;
      if ( (int)sub_18024C64C(pszMore[0], &lpFileName) >= 0 )
        DeleteFileW(lpFileName);
    }
    sub_1800C57DC((__int64)pszMore);
    sub_1800C57DC((__int64)&lpFileName);
  }
  return (unsigned int)v4;
}
