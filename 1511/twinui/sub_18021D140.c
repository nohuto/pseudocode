/*
 * XREFs of sub_18021D140 @ 0x18021D140
 * Callers:
 *     sub_1802211B4 @ 0x1802211B4 (sub_1802211B4.c)
 * Callees:
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     sub_18021D75C @ 0x18021D75C (sub_18021D75C.c)
 *     sub_18021F140 @ 0x18021F140 (sub_18021F140.c)
 */

_QWORD *__fastcall sub_18021D140(_QWORD *a1, char a2, _QWORD *a3)
{
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  LPVOID Context; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (dword_180762988 & 1) == 0 )
  {
    dword_180762988 |= 1u;
    atexit((void (*)(void))sub_180176BF0);
  }
  InitOnceBeginInitialize(&stru_180760DB8, 0, &fPending, &Context);
  if ( fPending )
  {
    v7 = 0;
    Context = &qword_180760DC0;
    v6 = &stru_180760DB8;
    qword_180760DC0 = (__int64)off_1805F17E0;
    sub_18021D75C(&v6);
  }
  sub_18010D3A4((__int64)a1, *((_QWORD *)Context + 1), (__int64)"VolumeAutoplaySniffComplete");
  *a1 = off_1806629D0;
  sub_18021F140(a1, *a3);
  return a1;
}
