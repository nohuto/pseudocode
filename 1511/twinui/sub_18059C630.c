/*
 * XREFs of sub_18059C630 @ 0x18059C630
 * Callers:
 *     sub_180499314 @ 0x180499314 (sub_180499314.c)
 * Callees:
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 */

bool sub_18059C630()
{
  int v0; // eax
  signed __int32 v1; // eax
  signed __int32 v2; // ett
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v0 = dword_180762A74;
  if ( (dword_180762A74 & 1) == 0 )
  {
    dword_180762A74 |= 1u;
    _InterlockedExchange(&dword_180762A7C, 0);
    v0 |= 1u;
  }
  if ( (v0 & 2) == 0 )
  {
    dword_180762A74 = v0 | 2;
    _InterlockedExchange(&dword_180762A78, 0);
  }
  _m_prefetchw(&dword_180762A78);
  v1 = dword_180762A78;
  do
  {
    v2 = v1;
    v1 = _InterlockedCompareExchange(&dword_180762A78, v1, v1);
  }
  while ( v2 != v1 );
  if ( !v1 )
  {
    if ( sub_180113F18(
           HKEY_LOCAL_MACHINE,
           (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\OemCustomizationWinF19",
           (const WCHAR *)L"Override",
           &v6) < 0 )
      return 0;
    _InterlockedExchange(&dword_180762A7C, v6 != 0);
    _InterlockedExchange(&dword_180762A78, 1);
  }
  _m_prefetchw(&dword_180762A7C);
  v4 = dword_180762A7C;
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange(&dword_180762A7C, v4, v4);
  }
  while ( v5 != v4 );
  return v4 != 0;
}
