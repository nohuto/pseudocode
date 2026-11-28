/*
 * XREFs of sub_1800B1A40 @ 0x1800B1A40
 * Callers:
 *     sub_1800B0B20 @ 0x1800B0B20 (sub_1800B0B20.c)
 * Callees:
 *     sub_1800B1900 @ 0x1800B1900 (sub_1800B1900.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1800B1A40(__int64 a1, HWND a2, __int64 a3, int a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  HANDLE hData[3]; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( !(unsigned int)GetPropW(a2, L"WindowOverrideScaleFactor") )
  {
    v8 = sub_1800B1900((_DWORD *)(a1 - 112), a3, a4, hData);
    v9 = v8;
    if ( v8 < 0 )
    {
      sub_1800E45D0(retaddr, 115LL, "shell\\twinui\\overridescaling\\lib\\overridescaling.cpp", (unsigned int)v8);
      return v9;
    }
    SetPropW(a2, L"WindowOverrideScaleFactor", (HANDLE)LODWORD(hData[0]));
  }
  return 0LL;
}
