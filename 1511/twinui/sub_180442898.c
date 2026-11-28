/*
 * XREFs of sub_180442898 @ 0x180442898
 * Callers:
 *     sub_1804408E0 @ 0x1804408E0 (sub_1804408E0.c)
 *     sub_180440B40 @ 0x180440B40 (sub_180440B40.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18057F0C4 @ 0x18057F0C4 (sub_18057F0C4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180442898(__int64 a1, __int64 a2, __int64 *a3)
{
  int v5; // ebx
  __int64 v6; // rax
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp+18h] BYREF

  v8 = a1;
  *a3 = 0LL;
  pv = 0LL;
  CoTaskMemFree(0LL);
  v5 = sub_18057F0C4(&pv);
  if ( v5 >= 0 )
  {
    v8 = 0LL;
    sub_180008184(&v8);
    v5 = SHELL32_924(a2, pv, &v8);
    if ( v5 >= 0 )
    {
      v6 = v8;
      v8 = 0LL;
      *a3 = v6;
    }
    sub_180008184(&v8);
  }
  CoTaskMemFree(pv);
  return (unsigned int)v5;
}
