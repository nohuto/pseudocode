/*
 * XREFs of sub_18010CFE4 @ 0x18010CFE4
 * Callers:
 *     sub_18010CD9C @ 0x18010CD9C (sub_18010CD9C.c)
 * Callees:
 *     sub_18010CF24 @ 0x18010CF24 (sub_18010CF24.c)
 *     sub_180142C54 @ 0x180142C54 (sub_180142C54.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18010CFE4(__int64 a1, char a2)
{
  __int64 v3; // rcx
  _RTL_RUN_ONCE *v5; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+28h] [rbp-10h]
  LPVOID Context; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (dword_180760038 & 1) == 0 )
  {
    dword_180760038 |= 1u;
    atexit(sub_180176D70);
  }
  InitOnceBeginInitialize(&stru_180760040, 0, &fPending, &Context);
  if ( fPending )
  {
    v5 = &stru_180760040;
    Context = &qword_180760048;
    v6 = 0;
    qword_180760048 = (__int64)off_1805F17E0;
    sub_180142C54(&v5);
  }
  v3 = *((_QWORD *)Context + 1);
  *(_QWORD *)(a1 + 40) = a1 + 104;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = a1;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 48) = a1 + 56;
  *(_QWORD *)(a1 + 96) = v3;
  *(_DWORD *)(a1 + 56) = 0;
  *(_BYTE *)(a1 + 60) = 0;
  *(_BYTE *)(a1 + 128) = 0;
  *(_DWORD *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 112) = "StartMenuReposition";
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 136) = 1LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  memset((void *)(a1 + 144), 0, 0x90uLL);
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_QWORD *)a1 = off_18060B3F8;
  sub_18010CF24(a1);
  return a1;
}
