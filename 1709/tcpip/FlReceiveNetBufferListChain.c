/*
 * XREFs of FlReceiveNetBufferListChain @ 0x1C0090F50
 * Callers:
 *     <none>
 * Callees:
 *     RscLibExIsNBLFitForCoalescing @ 0x1C0091560 (RscLibExIsNBLFitForCoalescing.c)
 *     RscLibExFlushScu @ 0x1C00917E0 (RscLibExFlushScu.c)
 *     RscLibExCoalesceSegmentWithScu @ 0x1C00919F0 (RscLibExCoalesceSegmentWithScu.c)
 *     NetioExpandKernelStackAndCallout @ 0x1C0091A90 (NetioExpandKernelStackAndCallout.c)
 *     RSCLIBFlushContext @ 0x1C0091B6C (RSCLIBFlushContext.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 */

__int64 __fastcall FlReceiveNetBufferListChain(__int64 a1, __int64 *a2, int a3, int a4, int a5)
{
  int v6; // r14d
  __int64 *v7; // rbx
  __int64 v8; // rsi
  __int64 **v9; // r12
  __int64 v10; // rdx
  __int64 *v11; // rdi
  __int64 v12; // rcx
  __int16 v13; // ax
  int v14; // r14d
  __int64 *v15; // rsi
  int v16; // edi
  __int64 *v17; // rbx
  __int64 v19; // r12
  int *v20; // rax
  int v21; // edx
  char *v22; // r15
  int v23; // r8d
  __int64 v24; // r9
  int v25; // eax
  __int64 v26; // r13
  __int64 v27; // r10
  unsigned __int16 *v28; // rsi
  __int64 v29; // r14
  __int64 v30; // rax
  __int64 v31; // rdx
  unsigned __int64 v32; // rcx
  __int64 v33; // r14
  __int64 v34; // rax
  __int64 *v35; // rcx
  unsigned __int16 v36; // r8
  __int128 v37; // xmm0
  int v38; // ecx
  unsigned int v39; // edx
  char v40; // al
  unsigned __int32 v41; // ecx
  __int64 v42; // rax
  __int64 v43; // rax
  int v44; // [rsp+38h] [rbp-D0h] BYREF
  int v45; // [rsp+3Ch] [rbp-CCh]
  int v46; // [rsp+40h] [rbp-C8h] BYREF
  __int16 v47; // [rsp+44h] [rbp-C4h] BYREF
  int v48; // [rsp+48h] [rbp-C0h] BYREF
  __int16 v49; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v50; // [rsp+50h] [rbp-B8h] BYREF
  __int64 *v51; // [rsp+58h] [rbp-B0h]
  __int64 v52; // [rsp+60h] [rbp-A8h]
  __int64 **v53; // [rsp+68h] [rbp-A0h] BYREF
  int v54; // [rsp+70h] [rbp-98h] BYREF
  int v55; // [rsp+74h] [rbp-94h] BYREF
  int v56; // [rsp+78h] [rbp-90h]
  int v57; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v58; // [rsp+80h] [rbp-88h] BYREF
  __int64 v59; // [rsp+88h] [rbp-80h]
  __int64 *v60; // [rsp+90h] [rbp-78h]
  __int64 *v61; // [rsp+98h] [rbp-70h] BYREF
  __int64 v62; // [rsp+A0h] [rbp-68h]
  __int64 v63; // [rsp+A8h] [rbp-60h]
  __int64 v64; // [rsp+B0h] [rbp-58h]
  _QWORD Parameter[2]; // [rsp+B8h] [rbp-50h] BYREF
  int v66; // [rsp+C8h] [rbp-40h]
  int v67; // [rsp+CCh] [rbp-3Ch]
  int *v68; // [rsp+D0h] [rbp-38h]
  int v69; // [rsp+D8h] [rbp-30h]
  __int64 (__fastcall *v70)(PNET_BUFFER_LIST, ULONG); // [rsp+E0h] [rbp-28h]
  __int128 v71; // [rsp+E8h] [rbp-20h] BYREF
  unsigned __int16 v72; // [rsp+F8h] [rbp-10h]
  unsigned __int16 v73; // [rsp+FAh] [rbp-Eh]
  __int64 v74; // [rsp+100h] [rbp-8h]
  __int64 v75; // [rsp+108h] [rbp+0h]
  __int64 v76; // [rsp+110h] [rbp+8h]
  void *v77; // [rsp+118h] [rbp+10h] BYREF
  __int64 v78; // [rsp+120h] [rbp+18h]
  __int64 v79; // [rsp+128h] [rbp+20h] BYREF
  int v80; // [rsp+130h] [rbp+28h]
  _BYTE v81[16]; // [rsp+138h] [rbp+30h] BYREF
  __int64 v82; // [rsp+148h] [rbp+40h]
  char v83; // [rsp+162h] [rbp+5Ah] BYREF
  __int64 v84; // [rsp+178h] [rbp+70h]
  __int64 v85; // [rsp+1A8h] [rbp+A0h]

  v56 = a3;
  v6 = a3;
  v7 = a2;
  v8 = a1;
  v64 = a1;
  v58 = 0;
  if ( *(_BYTE *)(a1 + 92) && !*(_BYTE *)(a1 + 93) && (a5 & 2) == 0 && !TcpipGlobalRscDisabledMask )
  {
    v9 = &v61;
    v51 = (__int64 *)&v61;
    a4 = 0;
    v53 = &v61;
    v61 = 0LL;
    v45 = 0;
    v46 = 0;
    v77 = &TcpipGlobalTriageBlock;
    v78 = 0LL;
    v79 = 0LL;
    v80 = 0;
    v82 = 0LL;
    v84 = 0LL;
    v85 = 0LL;
    if ( a2 )
    {
      while ( 1 )
      {
        v10 = v7[1];
        v11 = (__int64 *)*v7;
        v12 = *(_QWORD *)(v10 + 8);
        if ( v12 != *(_QWORD *)(v10 + 32)
          || *(_QWORD *)v12
          || (*(_BYTE *)(v12 + 10) & 4) == 0
          || *(_DWORD *)(v10 + 24) < 0xEu
          || (v13 = *(_WORD *)(*(_QWORD *)(v12 + 24) + *(unsigned int *)(v10 + 40) + 12LL), v13 != 8) && v13 != -8826
          || (v7[22] & 0xFFF0) != 0
          || (v7[38] & 0xFFFFFF) != 0 )
        {
          RSCLIBFlushContext(&v77, &v53, &v46, 56710LL);
          a4 = v46;
          *v53 = v7;
          *v7 = 0LL;
LABEL_18:
          ++a4;
          v53 = (__int64 **)v7;
          v46 = a4;
          v45 = a4;
          v51 = v7;
          goto LABEL_19;
        }
        *v7 = 0LL;
        if ( !(unsigned __int8)RscLibExIsNBLFitForCoalescing(
                                 (_DWORD)v7,
                                 v10,
                                 (unsigned int)&v71,
                                 (unsigned int)&v44,
                                 (__int64)&v50) )
        {
          if ( !(_BYTE)v44 )
          {
            v14 = 0;
            v15 = &v79;
            do
            {
              if ( !*(_DWORD *)v15 )
                break;
              *(_DWORD *)v15 = 0;
              v43 = RscLibExFlushScu(&v81[48 * v14], v77, &v47, &v54);
              ++a4;
              LOWORD(v78) = v47 + v78;
              ++v14;
              v15 = (__int64 *)((char *)v15 + 4);
              HIDWORD(v78) += v54;
              ++WORD1(v78);
              *v9 = (__int64 *)v43;
              v9 = (__int64 **)v43;
            }
            while ( v14 < 3 );
          }
          *v9 = v7;
          goto LABEL_18;
        }
        v19 = v74;
        v20 = (int *)&v79;
        v21 = v50;
        v22 = &v83;
        v60 = &v79;
        v23 = 0;
        LODWORD(v52) = 0;
        v24 = 0LL;
        v59 = 0LL;
        while ( 1 )
        {
          v25 = *v20;
          v26 = v75;
          if ( v25 != v21 )
          {
            if ( !v25 )
              goto LABEL_41;
            goto LABEL_59;
          }
          v27 = *(_QWORD *)(v22 - 26);
          v28 = (unsigned __int16 *)(v22 - 42);
          v63 = v27;
          v29 = (unsigned __int8)*(v22 - 42)
              + *(unsigned int *)(*(_QWORD *)(v27 + 8) + 40LL)
              + *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v27 + 8) + 8LL) + 24LL);
          v30 = (unsigned __int8)*(v22 - 41);
          v31 = v29 + v30;
          v62 = v29 + v30;
          if ( (_BYTE)v30 == 20 )
            break;
          if ( !memcmp((const void *)(v29 + 8), (const void *)(v19 + 8), 0x24uLL) )
          {
            if ( v73 + (unsigned int)*(unsigned __int16 *)v22 <= 0xFFFF && *(_DWORD *)v29 == *(_DWORD *)v19 )
            {
              v31 = v62;
              v27 = v63;
              goto LABEL_34;
            }
LABEL_44:
            v33 = v76;
            goto LABEL_45;
          }
          v21 = v50;
          v23 = v52;
          v24 = v59;
LABEL_59:
          ++v23;
          v20 = (int *)v60 + 1;
          LODWORD(v52) = v23;
          ++v24;
          v60 = (__int64 *)((char *)v60 + 4);
          v22 += 48;
          v59 = v24;
          if ( v23 >= 3 )
          {
LABEL_41:
            if ( v23 == 3 )
            {
              v23 = 2;
              --v24;
            }
            *((_DWORD *)&v79 + v24) = v21;
            v28 = (unsigned __int16 *)&v81[48 * v23];
            goto LABEL_44;
          }
        }
        v32 = *(_QWORD *)(v29 + 12) - *(_QWORD *)(v19 + 12);
        if ( !v32 )
          v32 = *(unsigned int *)(v29 + 20) - (unsigned __int64)*(unsigned int *)(v19 + 20);
        if ( v32 )
          break;
        if ( v73 + (unsigned int)*(unsigned __int16 *)v22 > 0xFFEB
          || *(_BYTE *)(v29 + 1) != *(_BYTE *)(v19 + 1)
          || *(_WORD *)(v29 + 6) != *(_WORD *)(v19 + 6) )
        {
          goto LABEL_44;
        }
LABEL_34:
        if ( *(v22 - 2) == -1 || v71 != *(_OWORD *)(v22 - 42) )
          goto LABEL_44;
        v33 = v76;
        if ( ((*(_BYTE *)(v31 + 13) ^ *(_BYTE *)(v26 + 13)) & 0xC0) == 0
          && _byteswap_ulong(*(_DWORD *)(v26 + 4)) == *(_DWORD *)(v22 - 10)
          && (!v76 || (int)(_byteswap_ulong(*(_DWORD *)(v76 + 2)) - *(_DWORD *)(v27 + 68)) >= 0) )
        {
          RscLibExCoalesceSegmentWithScu(v22 - 42, &v71, v7, v24);
          a4 = v45;
          goto LABEL_19;
        }
LABEL_45:
        v34 = RscLibExFlushScu(v28, v77, &v48, &v55);
        if ( v34 )
        {
          LOWORD(v78) = v48 + v78;
          HIDWORD(v78) += v55;
          v35 = v51;
          ++WORD1(v78);
          v51 = (__int64 *)v34;
          v53 = (__int64 **)v34;
          *v35 = v34;
          v46 = ++v45;
        }
        if ( *((_QWORD *)v28 + 2) )
          __int2c();
        v36 = v73;
        v37 = v71;
        v38 = v73 - BYTE2(v71);
        *v7 = 0LL;
        v39 = *(_DWORD *)(v26 + 4);
        *((_DWORD *)v28 + 9) = *(_DWORD *)(v26 + 8);
        v40 = *(_BYTE *)(v26 + 13) >> 3;
        *((_QWORD *)v28 + 2) = v7;
        *((_QWORD *)v28 + 3) = v7;
        *((_BYTE *)v28 + 41) = v40 & 1;
        v28[22] = *(_WORD *)(v26 + 14);
        v28[23] = v72;
        *(_OWORD *)v28 = v37;
        *((_DWORD *)v28 + 8) = v38 + _byteswap_ulong(v39);
        *((_BYTE *)v28 + 40) = 1;
        v28[21] = v36;
        a4 = v45;
        if ( v33 )
        {
          v41 = _byteswap_ulong(*(_DWORD *)(v33 + 2));
          *((_DWORD *)v7 + 17) = v41;
          *((_DWORD *)v7 + 18) = _byteswap_ulong(*(_DWORD *)(v33 + 6));
          *((_DWORD *)v7 + 16) = v41;
        }
LABEL_19:
        v9 = (__int64 **)v51;
        v7 = v11;
        if ( !v11 )
        {
          v8 = v64;
          v6 = v56;
          goto LABEL_21;
        }
      }
      v21 = v50;
      goto LABEL_59;
    }
LABEL_21:
    v16 = 0;
    v17 = &v79;
    do
    {
      if ( !*(_DWORD *)v17 )
        break;
      *(_DWORD *)v17 = 0;
      v42 = RscLibExFlushScu(&v81[48 * v16], v77, &v49, &v57);
      ++a4;
      LOWORD(v78) = v49 + v78;
      ++v16;
      v17 = (__int64 *)((char *)v17 + 4);
      HIDWORD(v78) += v57;
      ++WORD1(v78);
      *v9 = (__int64 *)v42;
      v9 = (__int64 **)v42;
    }
    while ( v16 < 3 );
    v7 = v61;
  }
  Parameter[1] = v7;
  v68 = &v58;
  v70 = FlpReturnNetBufferListChain;
  Parameter[0] = v8;
  v66 = v6;
  v67 = a4;
  v69 = a5;
  return NetioExpandKernelStackAndCallout(
           *(PRKMUTEX *)(*(_QWORD *)(v8 + 32) + 752LL),
           (PEXPAND_STACK_CALLOUT)FlReceiveNetBufferListChainCalloutRoutine,
           Parameter,
           HIDWORD(KeGetPcr()[1].LockArray),
           KeGetCurrentIrql());
}
