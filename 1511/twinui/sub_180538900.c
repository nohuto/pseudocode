/*
 * XREFs of sub_180538900 @ 0x180538900
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800DA6B4 @ 0x1800DA6B4 (sub_1800DA6B4.c)
 *     sub_180537A10 @ 0x180537A10 (sub_180537A10.c)
 *     sub_180538B50 @ 0x180538B50 (sub_180538B50.c)
 */

void __fastcall sub_180538900(__int64 a1, __int64 a2)
{
  BOOL v3; // ebx
  const WCHAR *v4; // rcx
  bool v5; // zf
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = a2;
  if ( (unsigned int)(*(_DWORD *)(a1 + 16) - 1) <= 1 && *(_DWORD *)(a1 + 16) == 1 )
  {
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    v3 = sub_1800DA6B4((_DWORD *)(a1 + 40), &v9);
    sub_1800C57DC((__int64)&v6);
    v4 = &pszDefault;
    v5 = *(_QWORD *)(a1 + 80) == 0LL;
    v7 = -1LL;
    if ( !v5 )
      v4 = *(const WCHAR **)(a1 + 80);
    v8 = -1LL;
    if ( (int)sub_180537A10((__int64)v4, v3 + 1, &v6) >= 0 )
      sub_180538B50(a1, v6);
    sub_1800C57DC((__int64)&v6);
  }
}
