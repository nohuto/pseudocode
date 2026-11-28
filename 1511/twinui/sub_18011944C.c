/*
 * XREFs of sub_18011944C @ 0x18011944C
 * Callers:
 *     sub_18009FEE4 @ 0x18009FEE4 (sub_18009FEE4.c)
 * Callees:
 *     sub_1801196EC @ 0x1801196EC (sub_1801196EC.c)
 *     sub_18013558C @ 0x18013558C (sub_18013558C.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18011944C(__int64 a1, _QWORD *a2, _QWORD *a3, _BYTE *a4)
{
  __int64 v8; // rcx
  __int64 v9; // r9
  LPVOID Context; // [rsp+20h] [rbp-38h] BYREF
  _RTL_RUN_ONCE *v12; // [rsp+28h] [rbp-30h] BYREF
  int v13; // [rsp+30h] [rbp-28h]
  BOOL fPending; // [rsp+60h] [rbp+8h] BYREF

  if ( (dword_18075FF88 & 1) == 0 )
  {
    dword_18075FF88 |= 1u;
    atexit(sub_180176D30);
  }
  InitOnceBeginInitialize(&stru_18075FF90, 0, &fPending, &Context);
  if ( fPending )
  {
    v12 = &stru_18075FF90;
    Context = &qword_18075FF98;
    v13 = 0;
    qword_18075FF98 = (__int64)off_1805F17E0;
    sub_18013558C(&v12);
  }
  v8 = *((_QWORD *)Context + 1);
  *(_QWORD *)(a1 + 40) = a1 + 104;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = a1;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 48) = a1 + 56;
  *(_QWORD *)(a1 + 96) = v8;
  *(_DWORD *)(a1 + 56) = 0;
  *(_BYTE *)(a1 + 60) = 0;
  *(_BYTE *)(a1 + 128) = 0;
  *(_DWORD *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 112) = "CancelWaitForWindowReadyForPresentation";
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 136) = 1LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  memset((void *)(a1 + 144), 0, 0x90uLL);
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_QWORD *)a1 = off_18060EF68;
  LOBYTE(v9) = *a4;
  sub_1801196EC(a1, *a2, *a3, v9);
  return a1;
}
