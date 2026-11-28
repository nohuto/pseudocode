/*
 * XREFs of sub_18043D044 @ 0x18043D044
 * Callers:
 *     sub_18043EC18 @ 0x18043EC18 (sub_18043EC18.c)
 * Callees:
 *     sub_1800A399C @ 0x1800A399C (sub_1800A399C.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     sub_180430120 @ 0x180430120 (sub_180430120.c)
 *     sub_180441F1C @ 0x180441F1C (sub_180441F1C.c)
 */

_QWORD *__fastcall sub_18043D044(_QWORD *a1, char a2, _QWORD *a3)
{
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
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
    v7 = 0;
    Context = &qword_180760BA0;
    v6 = &stru_180760B98;
    qword_180760BA0 = (__int64)off_18068B588;
    sub_180430120((__int64)&v6);
  }
  sub_1800A399C((__int64)a1, *((_QWORD *)Context + 1), (__int64)"PickerProviderRemoveFile");
  *a1 = off_18068DAA0;
  sub_180441F1C(a1, *a3);
  return a1;
}
