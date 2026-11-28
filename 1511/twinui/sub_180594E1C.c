/*
 * XREFs of sub_180594E1C @ 0x180594E1C
 * Callers:
 *     sub_180439800 @ 0x180439800 (sub_180439800.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180214728 @ 0x180214728 (sub_180214728.c)
 *     sub_1803D5E4C @ 0x1803D5E4C (sub_1803D5E4C.c)
 *     sub_180594FB0 @ 0x180594FB0 (sub_180594FB0.c)
 *     sub_180595FA4 @ 0x180595FA4 (sub_180595FA4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180594E1C(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rbx
  int v4; // eax
  int v5; // eax
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v8; // [rsp+60h] [rbp+8h] BYREF
  float v9; // [rsp+68h] [rbp+10h] BYREF
  float v10; // [rsp+6Ch] [rbp+14h]
  RTL_SRWLOCK *v11; // [rsp+70h] [rbp+18h] BYREF

  v8 = 0LL;
  sub_1800CA7D0(&v8);
  v2 = sub_180595FA4(a1 + 120, *(_QWORD *)(a1 + 80), a1 + 144, &v8, -2LL);
  if ( v2 < 0 )
  {
    sub_180214728((int)retaddr, 112, (int)"shell\\onecore\\splashscreen\\lib\\splashscreendcompvisual.cpp", v2);
    __debugbreak();
  }
  v9 = (float)*(int *)(a1 + 144);
  v10 = (float)*(int *)(a1 + 148);
  (*(void (__fastcall **)(_QWORD, float *))(**(_QWORD **)(a1 + 104) + 24LL))(*(_QWORD *)(a1 + 104), &v9);
  sub_180008184((__int64 *)(a1 + 80));
  v3 = v8;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 88LL))(v8, 1LL);
  if ( v4 < 0 )
  {
    sub_180214728((int)retaddr, 122, (int)"shell\\onecore\\splashscreen\\lib\\splashscreendcompvisual.cpp", v4);
    __debugbreak();
  }
  sub_1800D466C((RTL_SRWLOCK *)(a1 + 160), &v11);
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 56) + 128LL))(
         *(_QWORD *)(a1 + 56),
         v3,
         1LL,
         *(_QWORD *)(a1 + 64));
  if ( v5 < 0 )
  {
    sub_180214728((int)retaddr, 126, (int)"shell\\onecore\\splashscreen\\lib\\splashscreendcompvisual.cpp", v5);
    __debugbreak();
  }
  sub_1803D5E4C((__int64 *)(a1 + 72), &v8);
  sub_180594FB0(a1);
  sub_180133920(&v11);
  return sub_1800CA7D0(&v8);
}
