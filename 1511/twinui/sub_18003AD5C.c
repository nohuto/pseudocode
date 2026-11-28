/*
 * XREFs of sub_18003AD5C @ 0x18003AD5C
 * Callers:
 *     sub_18000BB04 @ 0x18000BB04 (sub_18000BB04.c)
 * Callees:
 *     sub_18003AF80 @ 0x18003AF80 (sub_18003AF80.c)
 *     sub_180142B4C @ 0x180142B4C (sub_180142B4C.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18003AD5C(__int64 a1)
{
  __int64 v2; // rcx
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (dword_180760828 & 1) == 0 )
  {
    dword_180760828 |= 1u;
    atexit(sub_180176D10);
  }
  InitOnceBeginInitialize(&InitOnce, 0, &fPending, &Context);
  if ( fPending )
  {
    v4 = &InitOnce;
    Context = &qword_180760838;
    v5 = 0;
    qword_180760838 = (__int64)off_1805F17E0;
    sub_180142B4C(&v4);
  }
  v2 = *((_QWORD *)Context + 1);
  *(_QWORD *)(a1 + 40) = a1 + 104;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = a1;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 48) = a1 + 56;
  *(_QWORD *)(a1 + 96) = v2;
  *(_DWORD *)(a1 + 56) = 0;
  *(_BYTE *)(a1 + 60) = 0;
  *(_BYTE *)(a1 + 128) = 0;
  *(_DWORD *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 112) = "CortanaExperienceManager_GetCortanaEntryPointAndArgs";
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 136) = 1LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  memset((void *)(a1 + 144), 0, 0x90uLL);
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_QWORD *)a1 = off_1805FCB20;
  sub_18003AF80(a1);
  return a1;
}
