/*
 * XREFs of sub_180119FE8 @ 0x180119FE8
 * Callers:
 *     sub_1800A0280 @ 0x1800A0280 (sub_1800A0280.c)
 * Callees:
 *     sub_18011AD04 @ 0x18011AD04 (sub_18011AD04.c)
 *     sub_18013558C @ 0x18013558C (sub_18013558C.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_180119FE8(__int64 a1, _QWORD *a2, _QWORD *a3, _DWORD *a4, char *a5, char *a6, char *a7)
{
  __int64 v11; // rcx
  LPVOID Context; // [rsp+40h] [rbp-38h] BYREF
  _RTL_RUN_ONCE *v14; // [rsp+48h] [rbp-30h] BYREF
  int v15; // [rsp+50h] [rbp-28h]
  BOOL fPending; // [rsp+80h] [rbp+8h] BYREF

  if ( (dword_18075FF88 & 1) == 0 )
  {
    dword_18075FF88 |= 1u;
    atexit(sub_180176D30);
  }
  InitOnceBeginInitialize(&stru_18075FF90, 0, &fPending, &Context);
  if ( fPending )
  {
    v14 = &stru_18075FF90;
    Context = &qword_18075FF98;
    v15 = 0;
    qword_18075FF98 = (__int64)off_1805F17E0;
    sub_18013558C(&v14);
  }
  v11 = *((_QWORD *)Context + 1);
  *(_QWORD *)(a1 + 40) = a1 + 104;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = a1;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 48) = a1 + 56;
  *(_QWORD *)(a1 + 96) = v11;
  *(_DWORD *)(a1 + 56) = 0;
  *(_BYTE *)(a1 + 60) = 0;
  *(_BYTE *)(a1 + 128) = 0;
  *(_DWORD *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 112) = "WaitForWindowReadyForPresentation";
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 136) = 1LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  memset((void *)(a1 + 144), 0, 0x90uLL);
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_QWORD *)a1 = off_18060EFD0;
  sub_18011AD04(a1, *a2, *a3, *a4, *a5, *a6, *a7);
  return a1;
}
