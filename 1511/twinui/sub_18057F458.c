/*
 * XREFs of sub_18057F458 @ 0x18057F458
 * Callers:
 *     sub_18058FE7C @ 0x18058FE7C (sub_18058FE7C.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_18057F248 @ 0x18057F248 (sub_18057F248.c)
 *     sub_18057F398 @ 0x18057F398 (sub_18057F398.c)
 *     sub_18057F524 @ 0x18057F524 (sub_18057F524.c)
 */

__int64 __fastcall sub_18057F458(LPCWCH lpString1, __int64 a2, UINT32 *a3, BYTE **a4)
{
  HANDLE CurrentProcess; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // eax
  unsigned int v11; // ebx
  LPCWCH lpString2; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+38h] [rbp-20h]
  __int64 v15; // [rsp+40h] [rbp-18h]

  *a3 = 0;
  *a4 = 0LL;
  lpString2 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  sub_1800C57DC((__int64)&lpString2);
  v14 = -1LL;
  v15 = -1LL;
  CurrentProcess = GetCurrentProcess();
  if ( (int)sub_18057F248(CurrentProcess, (PWSTR *)&lpString2) >= 0
    && CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
  {
    v10 = sub_18057F398(v9, a3, a4);
  }
  else
  {
    v10 = sub_18057F524(lpString1, v8, a3, a4);
  }
  v11 = v10;
  sub_1800C57DC((__int64)&lpString2);
  return v11;
}
