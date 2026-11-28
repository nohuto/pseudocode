/*
 * XREFs of sub_18001E750 @ 0x18001E750
 * Callers:
 *     sub_18001EF80 @ 0x18001EF80 (sub_18001EF80.c)
 * Callees:
 *     sub_18001E5A0 @ 0x18001E5A0 (sub_18001E5A0.c)
 *     sub_1800C81FC @ 0x1800C81FC (sub_1800C81FC.c)
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

_QWORD *__fastcall sub_18001E750(_QWORD *a1, char a2, int *a3, __int64 *a4, _DWORD *a5)
{
  _RTL_RUN_ONCE *v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+28h] [rbp-20h]
  LPVOID Context; // [rsp+50h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+58h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (dword_180760540 & 1) == 0 )
  {
    dword_180760540 |= 1u;
    atexit(sub_180177050);
  }
  InitOnceBeginInitialize(&stru_180760548, 0, &fPending, &Context);
  if ( fPending )
  {
    v10 = 0;
    Context = &qword_180760550;
    v9 = &stru_180760548;
    qword_180760550 = (__int64)off_1805F17E0;
    sub_1800C81FC(&v9);
  }
  sub_18010D3A4(a1, *((_QWORD *)Context + 1), "HandlingInvocation");
  *a1 = off_1805F18F0;
  sub_18001E5A0((__int64)a1, *a3, *a4, *a5);
  return a1;
}
