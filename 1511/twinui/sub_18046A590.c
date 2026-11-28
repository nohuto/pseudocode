/*
 * XREFs of sub_18046A590 @ 0x18046A590
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180468ADC @ 0x180468ADC (sub_180468ADC.c)
 *     sub_18054BB88 @ 0x18054BB88 (sub_18054BB88.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18046A590(__int64 a1, int a2, _DWORD *a3)
{
  int v5; // edx
  int v6; // r8d
  int v7; // r9d
  __int64 v8; // rdx
  int v9; // ebx
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0;
  v11 = 0LL;
  sub_180008184(&v11);
  v9 = sub_18054BB88(a2, v5, v6, v7, (__int64)&v11);
  if ( v9 >= 0 )
    v9 = sub_180468ADC(a1 - 520, v8);
  sub_180008184(&v11);
  return (unsigned int)v9;
}
