/*
 * XREFs of sub_180580A70 @ 0x180580A70
 * Callers:
 *     sub_1803CECD4 @ 0x1803CECD4 (sub_1803CECD4.c)
 * Callees:
 *     sub_1800B301C @ 0x1800B301C (sub_1800B301C.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     sub_18057FCD0 @ 0x18057FCD0 (sub_18057FCD0.c)
 *     sub_180580ECC @ 0x180580ECC (sub_180580ECC.c)
 */

__int64 __fastcall sub_180580A70(_DWORD *a1)
{
  int v2; // ebx
  void *v3; // rsi
  HWND ForegroundWindow; // rax
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0;
  v2 = sub_1800B301C(&pv);
  if ( v2 >= 0 )
  {
    v3 = pv;
    *a1 = 0;
    v6[0] = v3;
    v6[1] = a1;
    v2 = sub_18057FCD0((__int64)v3, (__int64)v6);
    if ( v2 < 0 )
    {
      ForegroundWindow = GetForegroundWindow();
      if ( ForegroundWindow )
        v2 = sub_180580ECC(ForegroundWindow);
    }
    CoTaskMemFree(v3);
  }
  return (unsigned int)v2;
}
