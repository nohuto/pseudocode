/*
 * XREFs of sub_18058D788 @ 0x18058D788
 * Callers:
 *     sub_18058E05C @ 0x18058E05C (sub_18058E05C.c)
 * Callees:
 *     sub_1800C7244 @ 0x1800C7244 (sub_1800C7244.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     sub_18058DE54 @ 0x18058DE54 (sub_18058DE54.c)
 *     sub_18058EB60 @ 0x18058EB60 (sub_18058EB60.c)
 */

_QWORD *__fastcall sub_18058D788(_QWORD *a1, char a2)
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  LPVOID Context; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (dword_180762A5C & 1) == 0 )
  {
    dword_180762A5C |= 1u;
    atexit((void (*)(void))sub_1801771D0);
  }
  InitOnceBeginInitialize(&stru_1807610B0, 0, &fPending, &Context);
  if ( fPending )
  {
    v5 = 0;
    Context = &qword_1807610B8;
    v4 = &stru_1807610B0;
    qword_1807610B8 = (__int64)off_1805F17E0;
    sub_18058DE54(&v4);
  }
  sub_1800C7244((__int64)a1, *((_QWORD *)Context + 1), (__int64)"ViewRebuildChanges");
  *a1 = off_1806A09A8;
  sub_18058EB60(a1);
  return a1;
}
