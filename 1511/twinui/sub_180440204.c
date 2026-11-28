/*
 * XREFs of sub_180440204 @ 0x180440204
 * Callers:
 *     sub_180441C60 @ 0x180441C60 (sub_180441C60.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     sub_18043DBD0 @ 0x18043DBD0 (sub_18043DBD0.c)
 *     sub_18043F544 @ 0x18043F544 (sub_18043F544.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180440204(_QWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  void *v4; // rcx
  _BYTE v6[32]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  _BYTE *v8; // [rsp+58h] [rbp+10h]

  v7 = 0LL;
  if ( !a1[4]
    || (sub_180008184(&v7), (int)sub_1800B79AC(a1 + 4, (const IID *)&xmmword_18061F320, (LPVOID *)&v7, 0) >= 0) )
  {
    v2 = v7;
    v8 = v6;
    v3 = sub_18043F544((__int64)v6, (__int64)a1);
    sub_18043DBD0(a1[3] + 16LL, v3, v2);
  }
  v4 = (void *)a1[5];
  if ( v4 )
    SetEvent(v4);
  return sub_180008184(&v7);
}
