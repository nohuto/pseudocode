/*
 * XREFs of sub_18000B184 @ 0x18000B184
 * Callers:
 *     sub_180009D90 @ 0x180009D90 (sub_180009D90.c)
 *     sub_180009EA0 @ 0x180009EA0 (sub_180009EA0.c)
 * Callees:
 *     sub_18003AA70 @ 0x18003AA70 (sub_18003AA70.c)
 *     sub_1800A3DF8 @ 0x1800A3DF8 (sub_1800A3DF8.c)
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     sub_1800AF43C @ 0x1800AF43C (sub_1800AF43C.c)
 *     sub_18010D270 @ 0x18010D270 (sub_18010D270.c)
 *     sub_18010D4AC @ 0x18010D4AC (sub_18010D4AC.c)
 *     sub_18010D590 @ 0x18010D590 (sub_18010D590.c)
 *     sub_18010D660 @ 0x18010D660 (sub_18010D660.c)
 *     sub_180133948 @ 0x180133948 (sub_180133948.c)
 *     ?DeleteAsyncTimerAndUnloadLibrary@details@Concurrency@@YAXPEAU_TP_TIMER@@@Z @ 0x180135310 (-DeleteAsyncTimerAndUnloadLibrary@details@Concurrency@@YAXPEAU_TP_TIMER@@@Z.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     free @ 0x18014AB54 (free.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18021D43C @ 0x18021D43C (sub_18021D43C.c)
 *     sub_180299C18 @ 0x180299C18 (sub_180299C18.c)
 */

void __fastcall sub_18000B184(_QWORD *pv)
{
  __int64 v2; // rdx
  _DWORD *v3; // rax
  __int64 v4; // rcx
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *v6; // rsi
  PTP_TIMER v7; // r14
  _TP_TIMER *v8; // rcx
  DWORD LastError; // ebx
  struct _TP_TIMER *v10; // rdx
  _FILETIME pftDueTime; // [rsp+20h] [rbp-E0h] BYREF
  __int64 (__fastcall **v12)(); // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v13[3]; // [rsp+38h] [rbp-C8h] BYREF
  int v14; // [rsp+50h] [rbp-B0h]
  int *v15; // [rsp+58h] [rbp-A8h]
  int *v16; // [rsp+60h] [rbp-A0h]
  int v17; // [rsp+68h] [rbp-98h] BYREF
  char v18; // [rsp+6Ch] [rbp-94h]
  _BYTE v19[32]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v20; // [rsp+90h] [rbp-70h]
  int v21; // [rsp+98h] [rbp-68h] BYREF
  const char *v22; // [rsp+A0h] [rbp-60h]
  void *v23; // [rsp+A8h] [rbp-58h]
  char v24; // [rsp+B0h] [rbp-50h]
  __int64 v25; // [rsp+B8h] [rbp-48h]
  _BYTE v26[144]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v27; // [rsp+150h] [rbp+50h]
  __int64 v28; // [rsp+158h] [rbp+58h]
  __int64 v29; // [rsp+160h] [rbp+60h]
  __int64 v30; // [rsp+168h] [rbp+68h] BYREF
  __int64 (__fastcall **v31)(); // [rsp+170h] [rbp+70h] BYREF
  _QWORD v32[3]; // [rsp+178h] [rbp+78h] BYREF
  int v33; // [rsp+190h] [rbp+90h]
  int *v34; // [rsp+198h] [rbp+98h]
  int *v35; // [rsp+1A0h] [rbp+A0h]
  int v36; // [rsp+1A8h] [rbp+A8h] BYREF
  char v37; // [rsp+1ACh] [rbp+ACh]
  _BYTE v38[32]; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v39; // [rsp+1D0h] [rbp+D0h]
  int v40; // [rsp+1D8h] [rbp+D8h] BYREF
  const char *v41; // [rsp+1E0h] [rbp+E0h]
  void *v42; // [rsp+1E8h] [rbp+E8h]
  char v43; // [rsp+1F0h] [rbp+F0h]
  __int64 v44; // [rsp+1F8h] [rbp+F8h]
  _BYTE v45[144]; // [rsp+200h] [rbp+100h] BYREF
  __int64 v46; // [rsp+290h] [rbp+190h]
  __int64 v47; // [rsp+298h] [rbp+198h]
  __int64 v48; // [rsp+2A0h] [rbp+1A0h]
  __int64 v49; // [rsp+2A8h] [rbp+1A8h] BYREF
  __int64 (__fastcall **v50)(); // [rsp+2B0h] [rbp+1B0h] BYREF
  _BYTE v51[24]; // [rsp+2B8h] [rbp+1B8h] BYREF
  int v52; // [rsp+2D0h] [rbp+1D0h]
  int v53; // [rsp+2E8h] [rbp+1E8h]
  _BYTE v54[32]; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int64 v55; // [rsp+310h] [rbp+210h]
  void *Block; // [rsp+328h] [rbp+228h]
  char v57; // [rsp+330h] [rbp+230h]
  _BYTE v58[168]; // [rsp+340h] [rbp+240h] BYREF
  _BYTE v59[8]; // [rsp+3E8h] [rbp+2E8h] BYREF
  void *retaddr; // [rsp+428h] [rbp+328h]

  if ( !pv[115] )
  {
    v2 = *(_QWORD *)(sub_1800AF43C() + 8);
    v32[1] = &v31;
    v34 = &v40;
    v39 = v2;
    v35 = &v36;
    v32[0] = 0LL;
    v32[2] = 0LL;
    v33 = 0;
    v36 = 0;
    v37 = 0;
    v43 = 0;
    v40 = 0;
    v41 = "CortanaLauncherInvokeActivity";
    v42 = 0LL;
    v44 = 1LL;
    v46 = 0LL;
    v47 = 0LL;
    memset(v45, 0, sizeof(v45));
    v3 = (_DWORD *)pv[78];
    v48 = 0LL;
    v49 = 0LL;
    v31 = off_1805EF488;
    if ( *v3 != 1 )
    {
      v4 = *(_QWORD *)(sub_1800AF43C() + 8);
      v13[1] = &v12;
      v15 = &v21;
      v20 = v4;
      v16 = &v17;
      v13[0] = 0LL;
      v13[2] = 0LL;
      v14 = 0;
      v17 = 0;
      v18 = 0;
      v24 = 0;
      v21 = 0;
      v22 = "CortanaLauncherInvokeActivity";
      v23 = 0LL;
      v25 = 1LL;
      v27 = 0LL;
      v28 = 0LL;
      memset(v26, 0, sizeof(v26));
      v29 = 0LL;
      v30 = 0LL;
      v12 = off_1805EF488;
      sub_18003AA70(&v12);
      sub_18010D590(&v50, &v31);
      v50 = off_1805EF488;
      sub_18010D4AC(&v31, &v12);
      v50 = off_1805EF488;
      sub_18010D270(&v50);
      sub_180133948(v59);
      sub_1800A3DF8(v58);
      if ( v57 )
      {
        free(Block);
        v57 = 0;
      }
      Block = 0LL;
      if ( v53 == 1 )
      {
        v53 = 2;
        sub_18021D43C(v55, v54);
      }
      v53 = 3;
      if ( v52 )
        sub_1800A4E84(v51);
      v12 = off_1805EF488;
      sub_18010D270(&v12);
      sub_180133948(&v30);
      sub_1800A3DF8(v26);
      if ( v24 )
      {
        free(v23);
        v24 = 0;
      }
      v23 = 0LL;
      if ( v17 == 1 )
      {
        v17 = 2;
        sub_18021D43C(v20, v19);
      }
      v17 = 3;
      if ( v14 )
        sub_1800A4E84(v13);
    }
    ThreadpoolTimer = CreateThreadpoolTimer(pfnti, pv, 0LL);
    v6 = (_TP_TIMER *)pv[115];
    v7 = ThreadpoolTimer;
    if ( v6 )
    {
      LastError = GetLastError();
      Concurrency::details::DeleteAsyncTimerAndUnloadLibrary(v6, v10);
      SetLastError(LastError);
    }
    pv[115] = v7;
    if ( !v7 )
      sub_180299C18(retaddr, 1078LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp");
    v8 = (_TP_TIMER *)pv[115];
    if ( v8 )
    {
      pftDueTime = (_FILETIME)(-10000000LL * *((unsigned int *)pv + 15));
      SetThreadpoolTimer(v8, &pftDueTime, 0, 0x3E8u);
    }
    if ( *v35 == 1 )
    {
      sub_18010D660(&v12, &v31, 0LL);
      v12 = off_1805EF488;
      sub_18010D590(&v50, pv + 72);
      v50 = off_1805EF488;
      sub_18010D4AC(pv + 72, &v12);
      v50 = off_1805EF488;
      sub_18010D270(&v50);
      sub_180133948(v59);
      sub_1800A3DF8(v58);
      if ( v57 )
      {
        free(Block);
        v57 = 0;
      }
      Block = 0LL;
      if ( v53 == 1 )
      {
        v53 = 2;
        sub_18021D43C(v55, v54);
      }
      v53 = 3;
      if ( v52 )
        sub_1800A4E84(v51);
      v12 = off_1805EF488;
      sub_18010D270(&v12);
      sub_180133948(&v30);
      sub_1800A3DF8(v26);
      if ( v24 )
      {
        free(v23);
        v24 = 0;
      }
      v23 = 0LL;
      if ( v17 == 1 )
      {
        v17 = 2;
        sub_18021D43C(v20, v19);
      }
      v17 = 3;
      if ( v14 )
        sub_1800A4E84(v13);
    }
    v31 = off_1805EF488;
    sub_18010D270(&v31);
    sub_180133948(&v49);
    sub_1800A3DF8(v45);
    if ( v43 )
    {
      free(v42);
      v43 = 0;
    }
    v42 = 0LL;
    if ( v36 == 1 )
    {
      v36 = 2;
      sub_18021D43C(v39, v38);
    }
    v36 = 3;
    if ( v33 )
      sub_1800A4E84(v32);
  }
}
