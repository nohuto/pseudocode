/*
 * XREFs of sub_18044364C @ 0x18044364C
 * Callers:
 *     sub_180444B58 @ 0x180444B58 (sub_180444B58.c)
 * Callees:
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     sub_180430120 @ 0x180430120 (sub_180430120.c)
 *     sub_180446C30 @ 0x180446C30 (sub_180446C30.c)
 */

_QWORD *__fastcall sub_18044364C(_QWORD *a1, char a2)
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  LPVOID Context; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (dword_180761FFC & 1) == 0 )
  {
    dword_180761FFC |= 1u;
    atexit((void (*)(void))sub_180176FB0);
  }
  InitOnceBeginInitialize(&stru_180760B98, 0, &fPending, &Context);
  if ( fPending )
  {
    v5 = 0;
    Context = &qword_180760BA0;
    v4 = &stru_180760B98;
    qword_180760BA0 = (__int64)off_18068B588;
    sub_180430120((__int64)&v4);
  }
  sub_18010D3A4((__int64)a1, *((_QWORD *)Context + 1), (__int64)"SaveFileToPickerProvider");
  *a1 = off_18068E230;
  sub_180446C30(a1);
  return a1;
}
