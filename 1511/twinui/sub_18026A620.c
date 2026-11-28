/*
 * XREFs of sub_18026A620 @ 0x18026A620
 * Callers:
 *     sub_1802669D8 @ 0x1802669D8 (sub_1802669D8.c)
 * Callees:
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     sub_1802692F0 @ 0x1802692F0 (sub_1802692F0.c)
 *     sub_180269470 @ 0x180269470 (sub_180269470.c)
 *     sub_18026A748 @ 0x18026A748 (sub_18026A748.c)
 */

__int64 __fastcall sub_18026A620(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        __int64 *a5,
        IUnknown *pUnk,
        IAgileReference *ppAgileReference)
{
  int v11; // eax
  HSTRING v12; // rbx
  int v13; // esi
  HSTRING v14; // rcx
  int v15; // eax
  HSTRING v16; // rdi
  HSTRING string[2]; // [rsp+50h] [rbp-28h] BYREF

  WindowsDeleteString(0LL);
  string[0] = 0LL;
  v11 = sub_1802692F0(a5, string);
  v12 = string[0];
  v13 = v11;
  if ( v11 >= 0 )
  {
    if ( WindowsIsStringEmpty(string[0]) )
    {
      v13 = -2147024809;
    }
    else
    {
      WindowsDeleteString(0LL);
      string[0] = 0LL;
      v15 = sub_180269470(v14, a5, string);
      v16 = string[0];
      v13 = v15;
      if ( v15 >= 0 )
      {
        v13 = sub_18026A748(a1, a2, a3, a4, (char)v12, (char)string[0], 0, pUnk, ppAgileReference);
        if ( v13 >= 0 )
          sub_1800CE5C0((__int64 *)(a1 + 144), (__int64)a5);
      }
      WindowsDeleteString(v16);
    }
  }
  WindowsDeleteString(v12);
  return (unsigned int)v13;
}
