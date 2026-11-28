/*
 * XREFs of sub_18028C680 @ 0x18028C680
 * Callers:
 *     sub_18028CA34 @ 0x18028CA34 (sub_18028CA34.c)
 * Callees:
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 *     sub_180142B4C @ 0x180142B4C (sub_180142B4C.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     sub_18028DB80 @ 0x18028DB80 (sub_18028DB80.c)
 */

_QWORD *__fastcall sub_18028C680(_QWORD *a1, char a2)
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  LPVOID Context; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (dword_180760828 & 1) == 0 )
  {
    dword_180760828 |= 1u;
    atexit((void (*)(void))sub_180176D10);
  }
  InitOnceBeginInitialize(&InitOnce, 0, &fPending, &Context);
  if ( fPending )
  {
    v5 = 0;
    Context = &qword_180760838;
    v4 = &InitOnce;
    qword_180760838 = (__int64)off_1805F17E0;
    sub_180142B4C((__int64)&v4);
  }
  sub_18010D3A4((__int64)a1, *((_QWORD *)Context + 1), (__int64)"CortanaExperienceManager_Dismiss");
  *a1 = off_18066AA78;
  sub_18028DB80(a1);
  return a1;
}
