/*
 * XREFs of sub_18045CE54 @ 0x18045CE54
 * Callers:
 *     sub_180457D90 @ 0x180457D90 (sub_180457D90.c)
 * Callees:
 *     sub_180547BE4 @ 0x180547BE4 (sub_180547BE4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18045CE54(__int64 a1, _QWORD *a2)
{
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // ebx
  HLOCAL hMem; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  hMem = 0LL;
  LocalFree(0LL);
  v5 = sub_180547BE4(&hMem, 1061LL, v3, v4);
  if ( v5 >= 0 )
    v5 = SHELL32_913(*(_QWORD *)(a1 + 648), hMem, 16LL);
  LocalFree(hMem);
  return (unsigned int)v5;
}
