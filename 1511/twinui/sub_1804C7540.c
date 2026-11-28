/*
 * XREFs of sub_1804C7540 @ 0x1804C7540
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 */

__int64 __fastcall sub_1804C7540(__int64 a1, const wchar_t *a2, int a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]

  if ( a3 )
  {
    a2 = L"Desktop";
    if ( a3 != 1 )
      a2 = L"StartScreen";
    v5 = sub_1800C58B0(a1 + 48, (__int64)&pszDefault, 0xFFFFFFFFFFFFFFFFuLL);
  }
  else
  {
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    sub_1800C57DC((__int64)&v7);
    v8 = -1LL;
    v9 = -1LL;
    sub_1800C57DC(a1 + 48);
    *(_QWORD *)(a1 + 56) = -1LL;
    *(_QWORD *)(a1 + 64) = -1LL;
    v5 = SHELL32_909(a2, a1 + 48, &v7);
    sub_1800C57DC((__int64)&v7);
  }
  if ( v5 >= 0 )
    return (unsigned int)sub_1800C58B0(a1 + 24, (__int64)a2, 0xFFFFFFFFFFFFFFFFuLL);
  return (unsigned int)v5;
}
