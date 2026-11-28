/*
 * XREFs of sub_18021D210 @ 0x18021D210
 * Callers:
 *     sub_18021E7C0 @ 0x18021E7C0 (sub_18021E7C0.c)
 * Callees:
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     sub_18021D75C @ 0x18021D75C (sub_18021D75C.c)
 *     sub_18021F038 @ 0x18021F038 (sub_18021F038.c)
 */

_QWORD *__fastcall sub_18021D210(_QWORD *a1, char a2, _QWORD *a3, _BYTE *a4, unsigned int *a5)
{
  __int64 v8; // r8
  _RTL_RUN_ONCE *v10; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+28h] [rbp-20h]
  LPVOID Context; // [rsp+50h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+58h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (dword_180762988 & 1) == 0 )
  {
    dword_180762988 |= 1u;
    atexit((void (*)(void))sub_180176BF0);
  }
  InitOnceBeginInitialize(&stru_180760DB8, 0, &fPending, &Context);
  if ( fPending )
  {
    v11 = 0;
    Context = &qword_180760DC0;
    v10 = &stru_180760DB8;
    qword_180760DC0 = (__int64)off_1805F17E0;
    sub_18021D75C(&v10);
  }
  sub_18010D3A4((__int64)a1, *((_QWORD *)Context + 1), (__int64)"VolumeAutoplayInitiated");
  *a1 = off_1806629E8;
  LOBYTE(v8) = *a4;
  sub_18021F038(a1, *a3, v8, *a5);
  return a1;
}
