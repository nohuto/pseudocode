/*
 * XREFs of sub_18025B99C @ 0x18025B99C
 * Callers:
 *     sub_18025B828 @ 0x18025B828 (sub_18025B828.c)
 *     sub_18025B99C @ 0x18025B99C (sub_18025B99C.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_18025B71C @ 0x18025B71C (sub_18025B71C.c)
 *     sub_18025B99C @ 0x18025B99C (sub_18025B99C.c)
 */

__int64 __fastcall sub_18025B99C(__int64 a1, __int64 a2, const wchar_t *a3)
{
  wchar_t *v6; // rbp
  int v7; // ebx
  const WCHAR *v9[5]; // [rsp+20h] [rbp-28h] BYREF

  v6 = wcsstr(a3, L"]]>");
  if ( v6 )
  {
    memset(v9, 0, 24);
    v7 = sub_1800C58B0((__int64)v9, (__int64)a3, ((char *)v6 - (char *)a3 + 4) >> 1);
    if ( v7 >= 0 )
    {
      v7 = sub_18025B71C(a1, a2, v9[0]);
      if ( v7 >= 0 )
        v7 = sub_18025B99C(a1, a2, v6 + 2);
    }
    sub_1800C57DC((__int64)v9);
  }
  else
  {
    return (unsigned int)sub_18025B71C(a1, a2, (const WCHAR *)a3);
  }
  return (unsigned int)v7;
}
