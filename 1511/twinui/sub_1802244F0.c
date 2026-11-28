/*
 * XREFs of sub_1802244F0 @ 0x1802244F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802244F0(__int64 a1, int a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  int v7; // [rsp+60h] [rbp+18h] BYREF

  v4 = 0;
  if ( (unsigned int)SHCORE_190(&unk_1806A6B10) )
  {
    return (unsigned int)-2147024891;
  }
  else if ( a2 != *(_DWORD *)(a1 + 72) )
  {
    *(_DWORD *)(a1 + 72) = a2;
    v7 = a2;
    v5 = SHCORE_121(
           -2147483647LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Switcher",
           L"BackstackEnabled",
           16LL,
           4,
           &v7,
           4);
    if ( v5 > 0 )
      return (unsigned __int16)v5 | 0x80070000;
    else
      return (unsigned int)v5;
  }
  return v4;
}
