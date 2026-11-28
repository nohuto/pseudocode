/*
 * XREFs of sub_180495168 @ 0x180495168
 * Callers:
 *     sub_180495A50 @ 0x180495A50 (sub_180495A50.c)
 * Callees:
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     sub_1804967AC @ 0x1804967AC (sub_1804967AC.c)
 *     sub_180498B08 @ 0x180498B08 (sub_180498B08.c)
 */

_QWORD *__fastcall sub_180495168(_QWORD *a1, char a2)
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  LPVOID Context; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (dword_18076204C & 1) == 0 )
  {
    dword_18076204C |= 1u;
    atexit((void (*)(void))sub_180176FF0);
  }
  InitOnceBeginInitialize(&stru_180760BE8, 0, &fPending, &Context);
  if ( fPending )
  {
    v5 = 0;
    Context = &qword_180760BF0;
    v4 = &stru_180760BE8;
    qword_180760BF0 = (__int64)off_1805F17E0;
    sub_1804967AC(&v4);
  }
  sub_18010D3A4((__int64)a1, *((_QWORD *)Context + 1), (__int64)"Screenshot");
  *a1 = off_1806955C8;
  sub_180498B08(a1);
  return a1;
}
