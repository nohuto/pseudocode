/*
 * XREFs of sub_180592E4C @ 0x180592E4C
 * Callers:
 *     sub_180592C1C @ 0x180592C1C (sub_180592C1C.c)
 *     sub_180592D50 @ 0x180592D50 (sub_180592D50.c)
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 */

__int64 __fastcall sub_180592E4C(__int64 a1, int a2, wchar_t *a3)
{
  int v3; // edx
  const wchar_t *v5; // rax

  if ( a2 )
  {
    v3 = a2 - 1;
    if ( v3 )
    {
      if ( v3 != 1 )
        return 2147549183LL;
      v5 = L"DEH";
    }
    else
    {
      v5 = (const wchar_t *)L"Local";
    }
  }
  else
  {
    v5 = L"Sync";
  }
  return sub_18005C208(a3, 121LL, L"%s\\%s", L"Software\\Microsoft\\Windows\\CurrentVersion\\AppSync", v5);
}
