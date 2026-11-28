/*
 * XREFs of sub_1C0009220 @ 0x1C0009220
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00095DC @ 0x1C00095DC (sub_1C00095DC.c)
 *     sub_1C0009A9C @ 0x1C0009A9C (sub_1C0009A9C.c)
 *     sub_1C0009C54 @ 0x1C0009C54 (sub_1C0009C54.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0014DB0 @ 0x1C0014DB0 (sub_1C0014DB0.c)
 *     sub_1C0015424 @ 0x1C0015424 (sub_1C0015424.c)
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 *     sub_1C0040A34 @ 0x1C0040A34 (sub_1C0040A34.c)
 */

__int64 __fastcall sub_1C0009220(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        ULONG_PTR a4,
        __int64 a5,
        __int64 a6,
        const GUID *a7)
{
  ULONG_PTR v8; // rcx
  __int64 v10; // r15
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int16 v13; // ax
  char *v14; // rbx
  int v15; // r13d
  int v16; // r12d
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned __int16 v20; // ax
  __int64 v21; // rdx
  unsigned __int8 v22; // r8
  __int64 v23; // rcx
  unsigned int v24; // esi
  _WORD *v25; // rcx
  unsigned __int64 v26; // rdx
  __int16 v27; // ax
  _QWORD *v28; // rcx
  unsigned __int16 *v29; // rbx
  int v30; // r12d
  __int64 v31; // rdx
  unsigned int v32; // eax
  __int64 v33; // r8
  signed __int32 v34; // eax
  __int64 v35; // rcx
  _QWORD *v36; // r8
  int v37; // ebx
  __int64 v38; // rdx
  __int64 v39; // rcx
  unsigned __int16 *v41; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v42; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v43; // [rsp+50h] [rbp-B0h]
  __int64 v44; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v45; // [rsp+60h] [rbp-A0h] BYREF
  LPCGUID ActivityId; // [rsp+68h] [rbp-98h]
  _QWORD v47[11]; // [rsp+70h] [rbp-90h] BYREF
  int v48; // [rsp+C8h] [rbp-38h]
  int v49; // [rsp+CCh] [rbp-34h]
  __int16 *v50; // [rsp+D0h] [rbp-30h]
  __int64 v51; // [rsp+D8h] [rbp-28h]
  char *v52; // [rsp+E0h] [rbp-20h]
  int v53; // [rsp+E8h] [rbp-18h]
  int v54; // [rsp+ECh] [rbp-14h]
  __int64 v55; // [rsp+168h] [rbp+68h] BYREF

  v55 = a2;
  v8 = *(_QWORD *)(a1 + 64);
  v41 = a3;
  ActivityId = a7;
  v10 = 0LL;
  sub_1C0014520(v8);
  v11 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v12 = 1986284364;
    *(_QWORD *)(v12 + 8) = a4;
    *(_QWORD *)(v12 + 16) = 0LL;
    *(_QWORD *)(v12 + 24) = 0LL;
  }
  KeWaitForSingleObject((PVOID)(v11 + 1576), Executive, 0, 0, 0LL);
  v13 = 0;
  v14 = (char *)*((_QWORD *)v41 + 3);
  if ( v14 )
    v13 = *((_WORD *)v14 + 1);
  v42 = v13;
  v15 = *v41;
  v16 = v13;
  if ( EtwEventEnabled(RegHandle, &stru_1C0043948) )
  {
    v47[0] = *(_QWORD *)(a1 + 64) + 5984LL;
    v47[2] = a4 + 480;
    v47[4] = &v55;
    v47[6] = &v41;
    v50 = (__int16 *)&v42;
    v48 = v15;
    v47[1] = 20LL;
    v47[3] = 48LL;
    v47[5] = 8LL;
    v47[7] = 8LL;
    v47[8] = v41;
    v47[9] = 2LL;
    v47[10] = v41;
    v49 = 0;
    v51 = 2LL;
    v52 = v14;
    v53 = v16;
    v54 = 0;
    EtwWrite(RegHandle, &stru_1C0043948, ActivityId, 8u, (PEVENT_DATA_DESCRIPTOR)v47);
  }
  if ( *(_QWORD *)(a4 + 72) )
    sub_1C0040A34(a4, a1);
  if ( !v14 )
  {
    v43 = 2304LL;
    sub_1C0014DB0(a4, 0, 0LL, 0LL);
    v31 = 0LL;
LABEL_43:
    v28 = v41;
    goto LABEL_36;
  }
  v18 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v18 + 40) )
  {
    v19 = *(_QWORD *)(v18 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
    *(_DWORD *)v19 = 1179534198;
    *(_QWORD *)(v19 + 8) = v14;
    *(_QWORD *)(v19 + 16) = *((unsigned __int16 *)v14 + 1);
    *(_QWORD *)(v19 + 24) = 0LL;
  }
  v20 = *((_WORD *)v14 + 1);
  if ( !v20 )
  {
    v28 = v41;
LABEL_49:
    v31 = 3221229312LL;
    goto LABEL_36;
  }
  v21 = *(_QWORD *)(a1 + 64);
  v22 = *v14;
  LOBYTE(v17) = v14[v20 - 1];
  if ( *(_QWORD *)(v21 + 40) )
  {
    v23 = *(_QWORD *)(v21 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
    *(_QWORD *)(v23 + 16) = v22;
    *(_QWORD *)(v23 + 24) = (unsigned __int8)v17;
    *(_DWORD *)v23 = 1802454595;
    *(_QWORD *)(v23 + 8) = v14;
  }
  v24 = 0;
  v25 = v41 + 20;
  v26 = (unsigned __int64)v41 + *v41;
  if ( (unsigned __int64)(v41 + 21) < v26 )
  {
    v17 = (unsigned __int8)v14[4];
    while ( v24 < (unsigned int)v17 )
    {
      if ( *v25 < 0x18u || (v25 = (_WORD *)((char *)v25 + (unsigned __int16)*v25), (unsigned __int64)v25 > v26) )
      {
        v37 = -1073741823;
        *((_DWORD *)v41 + 1) = -1073737984;
        goto LABEL_38;
      }
      ++v24;
      if ( (unsigned __int64)(v25 + 1) >= v26 )
        break;
    }
  }
  if ( v24 != (unsigned __int8)v14[4] || !v24 )
  {
    v28 = v41;
    goto LABEL_49;
  }
  v10 = sub_1C0009C54(v25, v26, v14, v17);
  if ( !v10 )
  {
    v31 = 3221229568LL;
    goto LABEL_43;
  }
  v27 = (unsigned __int8)v14[5];
  HIDWORD(v43) = 0;
  WORD1(v43) = v27;
  LOWORD(v43) = 2304;
  sub_1C0014DB0(a4, 0, 0LL, (__int64)&v44);
  v28 = v41;
  if ( (int)v44 >= 0 )
  {
    v29 = v41 + 20;
    v30 = 0;
    while ( 1 )
    {
      LODWORD(v44) = sub_1C0009A9C(v28, v29, v10);
      v28 = 0LL;
      v45 = 0LL;
      v31 = (unsigned int)v44;
      if ( !(_DWORD)v44 )
      {
        v32 = sub_1C00095DC(v41, a4, a1, v10, v29, &v45);
        v33 = *(_QWORD *)(a1 + 64);
        v31 = v32;
        LODWORD(v44) = v32;
        if ( *(_QWORD *)(v33 + 40) )
        {
          v34 = _InterlockedDecrement((volatile signed __int32 *)(v33 + 24));
          v31 = (int)v44;
          v35 = *(_QWORD *)(v33 + 40) + 32LL * ((unsigned int)v34 & *(_DWORD *)(v33 + 32));
          *(_DWORD *)v35 = 1195787119;
          *(_QWORD *)(v35 + 8) = v31;
          *(_QWORD *)(v35 + 16) = 0LL;
          *(_QWORD *)(v35 + 24) = a4;
        }
        v28 = v45;
      }
      v29 = (unsigned __int16 *)((char *)v29 + *v29);
      if ( v28 )
      {
        ++v28;
        v36 = *(_QWORD **)(v10 + 24);
        if ( *v36 != v10 + 16 )
          __fastfail(3u);
        *v28 = v10 + 16;
        v28[1] = v36;
        *v36 = v28;
        *(_QWORD *)(v10 + 24) = v28;
      }
      if ( (int)v31 < 0 )
        goto LABEL_43;
      if ( ++v30 >= v24 )
      {
        v28 = v41;
        v31 = 0LL;
        goto LABEL_36;
      }
    }
  }
  v31 = 3221233664LL;
LABEL_36:
  v37 = sub_1C0015424(v28, v31);
  if ( v37 < 0 )
  {
    if ( v10 )
    {
      sub_1C0014520(a4);
      *(_QWORD *)(a4 + 72) = v10;
      sub_1C0040A34(a4, a1);
      *(_QWORD *)(a4 + 72) = 0LL;
    }
  }
  else
  {
    *((_QWORD *)v41 + 4) = v10;
    *(_QWORD *)(a4 + 72) = v10;
  }
LABEL_38:
  v38 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v38 + 40) )
  {
    v39 = *(_QWORD *)(v38 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v38 + 24)) & *(_DWORD *)(v38 + 32));
    *(_DWORD *)v39 = 1986284373;
    *(_QWORD *)(v39 + 8) = a4;
    *(_QWORD *)(v39 + 16) = 0LL;
    *(_QWORD *)(v39 + 24) = 0LL;
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v38 + 1576), 16, 1, 0);
  return (unsigned int)v37;
}
