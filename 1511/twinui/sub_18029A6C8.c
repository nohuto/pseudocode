/*
 * XREFs of sub_18029A6C8 @ 0x18029A6C8
 * Callers:
 *     sub_18029BA68 @ 0x18029BA68 (sub_18029BA68.c)
 * Callees:
 *     sub_1800A399C @ 0x1800A399C (sub_1800A399C.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     sub_18029C11C @ 0x18029C11C (sub_18029C11C.c)
 *     sub_18029F350 @ 0x18029F350 (sub_18029F350.c)
 */

_QWORD *__fastcall sub_18029A6C8(_QWORD *a1, char a2)
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  LPVOID Context; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (dword_1807629A4 & 1) == 0 )
  {
    dword_1807629A4 |= 1u;
    atexit((void (*)(void))sub_180176DC0);
  }
  InitOnceBeginInitialize(&stru_180760F18, 0, &fPending, &Context);
  if ( fPending )
  {
    v5 = 0;
    Context = &qword_180760F20;
    v4 = &stru_180760F18;
    qword_180760F20 = (__int64)off_1805F17E0;
    sub_18029C11C(&v4);
  }
  sub_1800A399C((__int64)a1, *((_QWORD *)Context + 1), (__int64)"ExperienceManager_PopulateDelayLoadedContactCard");
  *a1 = off_18066B950;
  sub_18029F350(a1);
  return a1;
}
