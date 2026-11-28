/*
 * XREFs of sub_180445A24 @ 0x180445A24
 * Callers:
 *     sub_1804456C0 @ 0x1804456C0 (sub_1804456C0.c)
 * Callees:
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     sub_180430120 @ 0x180430120 (sub_180430120.c)
 */

_QWORD *__fastcall sub_180445A24(_QWORD *a1)
{
  _RTL_RUN_ONCE *v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (dword_180761FFC & 1) == 0 )
  {
    dword_180761FFC |= 1u;
    atexit((void (*)(void))sub_180176FB0);
  }
  InitOnceBeginInitialize(&stru_180760B98, 0, &fPending, &Context);
  if ( fPending )
  {
    v4 = 0;
    Context = &qword_180760BA0;
    v3 = &stru_180760B98;
    qword_180760BA0 = (__int64)off_18068B588;
    sub_180430120((__int64)&v3);
  }
  sub_18010D3A4((__int64)a1, *((_QWORD *)Context + 1), (__int64)"SaveFileToPickerProvider");
  *a1 = off_18068E230;
  return a1;
}
