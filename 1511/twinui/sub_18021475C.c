/*
 * XREFs of sub_18021475C @ 0x18021475C
 * Callers:
 *     sub_180210EE0 @ 0x180210EE0 (sub_180210EE0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 *     sub_180209EE0 @ 0x180209EE0 (sub_180209EE0.c)
 *     sub_180571A9C @ 0x180571A9C (sub_180571A9C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18021475C(int (__fastcall ***a1)(_QWORD, void *, _QWORD), __int64 a2, __int64 a3)
{
  int v4; // ebx
  _BYTE v6[8]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v7[3]; // [rsp+30h] [rbp-18h] BYREF
  void *v8; // [rsp+60h] [rbp+18h] BYREF

  v8 = 0LL;
  v4 = sub_180571A9C(a1, a2, a3, &v8, -2LL);
  if ( v4 >= 0 )
  {
    v4 = *(_DWORD *)sub_180209EE0((__int64)v6, a1);
    sub_180008184(v7);
  }
  sub_180142FFC(&v8);
  return (unsigned int)v4;
}
