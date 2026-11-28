/*
 * XREFs of CheckAcceptBypass @ 0x1C005D09C
 * Callers:
 *     WfpAleAuthorizeReceive @ 0x1C005A87C (WfpAleAuthorizeReceive.c)
 *     WfpAleAuthorizeAccept @ 0x1C007F6E0 (WfpAleAuthorizeAccept.c)
 * Callees:
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     GetFlagsField @ 0x1C005E2EC (GetFlagsField.c)
 *     BuildEnumConditions @ 0x1C005E360 (BuildEnumConditions.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0144810 (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall CheckAcceptBypass(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        __int16 a5,
        char a6,
        __int64 a7,
        int a8,
        void *a9)
{
  unsigned int *v12; // rcx
  unsigned int v13; // eax
  unsigned __int16 v14; // r14
  __int16 v15; // di
  bool v16; // zf
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rcx
  _QWORD *v20; // rdx
  void *v21; // rax
  void *v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rbx
  __int128 v26; // xmm0
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int16 FlagsField; // ax
  __int64 v30; // r8
  int v31; // eax
  int v32; // r10d
  __int64 v33; // r10
  __int64 v34; // r8
  __int64 v35; // rcx
  __int64 v36; // r10
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r10
  __int64 v41; // rcx
  __int64 v42; // r10
  __int64 v43; // rdx
  unsigned int v44; // [rsp+70h] [rbp-90h] BYREF
  int v45; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v46; // [rsp+78h] [rbp-88h]
  __int64 v47; // [rsp+80h] [rbp-80h]
  __int64 v48; // [rsp+88h] [rbp-78h]
  unsigned __int16 v49[2]; // [rsp+90h] [rbp-70h] BYREF
  int v50; // [rsp+94h] [rbp-6Ch]
  int v51; // [rsp+98h] [rbp-68h]
  int v52; // [rsp+9Ch] [rbp-64h]
  _WORD *v53; // [rsp+A0h] [rbp-60h]
  int v54; // [rsp+A8h] [rbp-58h]
  int v55; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v56; // [rsp+B8h] [rbp-48h]
  _QWORD v57[12]; // [rsp+C0h] [rbp-40h] BYREF
  _WORD v58[1704]; // [rsp+120h] [rbp+20h] BYREF

  v46 = a1;
  v47 = a7;
  LODWORD(v57[0]) = 0;
  memset(&v57[1], 0, 0x58uLL);
  v44 = 0;
  memset(a9, 0, 0x28uLL);
  v12 = **(unsigned int ***)(a4 + 16);
  if ( a3 == 2 )
  {
    v13 = *v12;
    v14 = 44;
    BYTE3(v57[3]) = 4;
    HIDWORD(v57[3]) = _byteswap_ulong(v13);
    if ( a6 == 1 )
      goto LABEL_20;
  }
  else
  {
    v26 = *(_OWORD *)v12;
    v14 = 46;
    BYTE3(v57[3]) = 16;
    *(_OWORD *)((char *)&v57[3] + 4) = v26;
  }
  if ( a3 != 23 || a6 != 58 )
  {
    v15 = a5;
    LOWORD(v57[3]) = __ROR2__(a5, 8);
    goto LABEL_5;
  }
LABEL_20:
  v15 = a5;
  LOWORD(v57[3]) = a5;
LABEL_5:
  v16 = (*(_DWORD *)(a2 + 32) & 0x2000) == 0;
  BYTE2(v57[3]) = a6;
  v17 = *(_QWORD *)(v47 + 40);
  v48 = v47 + 16;
  v57[6] = *(_QWORD *)(v47 + 16);
  LODWORD(v57[7]) = *(_DWORD *)(v17 + 24);
  v18 = *(_DWORD *)(v17 + 20);
  v19 = *(_QWORD *)(v46 + 488);
  v20 = *(_QWORD **)(v46 + 496);
  HIDWORD(v57[7]) = v18;
  v57[1] = *(_QWORD *)(v19 + 16);
  LODWORD(v57[0]) = *(unsigned __int16 *)(v19 + 10);
  v57[2] = *v20;
  HIDWORD(v57[5]) = a8;
  if ( !v16 )
    LODWORD(v57[8]) = *(_DWORD *)(a2 + 516);
  v21 = (void *)v20[20];
  v22 = &gAleNullSid;
  v57[11] = 0LL;
  LODWORD(v57[10]) = 0;
  if ( v21 )
    v22 = v21;
  v57[9] = v22;
  v23 = v20[12];
  if ( !v23 || (v24 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v23 + 8) + 32LL), &v57[10])) == 0 )
  {
    v24 = KfdCheckAcceptBypass(v14, v57, &v45, a9);
    if ( !v24 && !v45 )
    {
      v27 = *(_QWORD *)(v46 + 496);
      v56 = v27 + 104;
      v55 = *(_DWORD *)(v27 + 48);
      BuildEnumConditions(
        v14,
        (unsigned int)v57,
        (unsigned int)&v55,
        v57[9],
        (__int64)&v57[10],
        a4,
        a6,
        v15,
        0,
        1,
        *(_DWORD *)(a2 + 516),
        1,
        (__int64)v58,
        (__int64)&v44);
      FlagsField = GetFlagsField(v14, v28, 3LL * v44);
      v58[4 * v30] = FlagsField;
      v31 = HIDWORD(v57[5]);
      *(_DWORD *)&v58[4 * v30 + 4] = 3;
      v33 = (unsigned int)(v32 + 1);
      *(_DWORD *)&v58[4 * v30 + 8] = v31;
      *(_DWORD *)&v58[4 * v30 + 2] = 0;
      v34 = v47;
      v35 = 3 * v33;
      v36 = (unsigned int)(v33 + 1);
      v58[4 * v35] = 18;
      v37 = v48;
      v38 = *(_QWORD *)(v34 + 40);
      *(_DWORD *)&v58[4 * v35 + 4] = 4;
      *(_QWORD *)&v58[4 * v35 + 8] = v37;
      *(_DWORD *)&v58[4 * v35 + 2] = 0;
      v39 = 3 * v36;
      v58[4 * v39] = 20;
      v40 = (unsigned int)(v36 + 1);
      *(_DWORD *)&v58[4 * v39 + 4] = 3;
      *(_DWORD *)&v58[4 * v39 + 8] = *(_DWORD *)(v38 + 24);
      *(_DWORD *)&v58[4 * v39 + 2] = 0;
      v41 = 3 * v40;
      v58[4 * v41] = 19;
      v42 = (unsigned int)(v40 + 1);
      *(_DWORD *)&v58[4 * v41 + 4] = 3;
      *(_DWORD *)&v58[4 * v41 + 8] = *(_DWORD *)(v38 + 20);
      v43 = 3 * v42;
      *(_DWORD *)&v58[4 * v41 + 2] = 0;
      v58[4 * v43] = 31;
      v54 = -1;
      *(_DWORD *)&v58[4 * v43 + 4] = 4;
      *(_QWORD *)&v58[4 * v43 + 8] = v34 + 72;
      v53 = v58;
      *(_DWORD *)&v58[4 * v43 + 2] = 0;
      v50 = 1;
      v51 = 2;
      v49[0] = v14;
      v52 = v42 + 1;
      v24 = KfdCheckAndCacheAcceptBypass(v14, v57, v49, a9);
    }
  }
  if ( v57[11] )
    WfpPoolFree((void **)&v57[11]);
  KfdQueueLruCleanupWorkItem();
  if ( v24 )
    WfpReportError(v24, (int)"CheckAcceptBypass");
  return v24;
}
