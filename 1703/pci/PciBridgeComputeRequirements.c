/*
 * XREFs of PciBridgeComputeRequirements @ 0x1C004B8C0
 * Callers:
 *     PciBus_QueryStop @ 0x1C004C950 (PciBus_QueryStop.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000A660 (__security_check_cookie.c)
 *     PciBridgeAddRequirements @ 0x1C004B77C (PciBridgeAddRequirements.c)
 *     PciBridgeGetRequirementsForDevice @ 0x1C004BEB8 (PciBridgeGetRequirementsForDevice.c)
 */

__int64 __fastcall PciBridgeComputeRequirements(__int64 a1, _OWORD *a2, _OWORD *a3, _OWORD *a4)
{
  bool v6; // zf
  int v7; // eax
  __int64 v8; // r15
  int v9; // r12d
  __int64 i; // rdi
  int RequirementsForDevice; // esi
  __int64 v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rax
  int v15; // esi
  _QWORD *v16; // r14
  _QWORD *v17; // r8
  __int64 v18; // rcx
  __int128 *v19; // rdx
  unsigned int j; // r12d
  __int128 *v22; // rdi
  __int64 v23; // rax
  __int128 *v24; // rsi
  __int64 v25; // r14
  _OWORD *v26; // r15
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v27; // rcx
  ULONGLONG v28; // rax
  ULONGLONG v29; // rdx
  bool v30; // cc
  unsigned __int64 v31; // rdx
  unsigned __int64 v32; // r8
  unsigned __int64 v33; // rcx
  unsigned __int64 v34; // r9
  int v35; // eax
  unsigned __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rcx
  unsigned __int64 v40; // rcx
  unsigned __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rax
  __int128 v44; // xmm1
  __int128 v45; // xmm0
  __int128 v46; // xmm1
  unsigned __int64 v47; // rdx
  __int64 v48; // r8
  unsigned __int64 v49; // rcx
  unsigned __int64 v50; // rdx
  __int64 v51; // r8
  unsigned __int64 v52; // rcx
  __int128 v53; // xmm1
  __int128 v54; // xmm0
  __int128 v55; // xmm1
  __int128 v56; // xmm0
  __int128 v57; // xmm1
  __int128 v58; // xmm0
  __int128 v59; // xmm1
  __int128 v60; // xmm0
  __int128 v61; // xmm1
  __int128 v62; // xmm0
  __int128 v63; // xmm1
  __int128 v64; // xmm0
  __int128 v65; // xmm1
  __int128 v66; // xmm0
  __int128 v67; // xmm1
  __int128 v68; // xmm0
  __int128 v69; // xmm1
  int v70; // [rsp+30h] [rbp-D0h]
  __int128 v73; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v74; // [rsp+60h] [rbp-A0h]
  __int128 v75; // [rsp+70h] [rbp-90h] BYREF
  __int128 v76; // [rsp+80h] [rbp-80h]
  __int128 v77; // [rsp+90h] [rbp-70h] BYREF
  __int128 v78; // [rsp+A0h] [rbp-60h]
  __int128 v79; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v80; // [rsp+C0h] [rbp-40h]
  __int128 v81; // [rsp+D0h] [rbp-30h]
  __int128 v82; // [rsp+E0h] [rbp-20h]
  __int128 v83; // [rsp+F0h] [rbp-10h]
  __int128 v84; // [rsp+100h] [rbp+0h]
  __int128 v85; // [rsp+110h] [rbp+10h] BYREF
  __int128 v86; // [rsp+120h] [rbp+20h]
  __int128 v87; // [rsp+130h] [rbp+30h] BYREF
  __int128 v88; // [rsp+140h] [rbp+40h]
  __int128 v89; // [rsp+150h] [rbp+50h] BYREF
  __int128 v90; // [rsp+160h] [rbp+60h]
  _QWORD v91[12]; // [rsp+170h] [rbp+70h] BYREF

  LOBYTE(v77) = 0;
  LOBYTE(v73) = 0;
  v6 = *(_BYTE *)(a1 + 48) == 0;
  *((_QWORD *)&v77 + 1) = 0LL;
  *((_QWORD *)&v73 + 1) = 0LL;
  LOBYTE(v75) = !v6;
  v7 = *(_DWORD *)(a1 + 660);
  *((_QWORD *)&v75 + 1) = 0LL;
  v78 = 1uLL;
  v74 = 1uLL;
  v76 = 1uLL;
  LOBYTE(v83) = 0;
  LOBYTE(v79) = 0;
  LOBYTE(v81) = 0;
  *((_QWORD *)&v83 + 1) = 0LL;
  *((_QWORD *)&v79 + 1) = 0LL;
  *((_QWORD *)&v81 + 1) = 0LL;
  v84 = 1uLL;
  v80 = 1uLL;
  v82 = 1uLL;
  if ( (v7 & 4) != 0 )
  {
    LOBYTE(v77) = 1;
    LOBYTE(v83) = 1;
  }
  v8 = *(_QWORD *)a1;
  v9 = 0;
  v70 = 0;
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(v8 + 120), Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(v8 + 104); i; i = *(_QWORD *)(i + 88) )
  {
    RequirementsForDevice = PciBridgeGetRequirementsForDevice(a1, i, &v85, v91);
    if ( RequirementsForDevice < 0 )
    {
      KeSetEvent((PRKEVENT)(v8 + 120), 0, 0);
      KeLeaveCriticalRegion();
      return (unsigned int)RequirementsForDevice;
    }
    v12 = *(_QWORD *)(i + 136);
    if ( v12 && *(_WORD *)(v12 + 226) )
    {
      if ( *(_BYTE *)(a1 + 16) && *((_QWORD *)&v85 + 1) )
      {
        *(_BYTE *)(a1 + 16) = 0;
        *(_QWORD *)(a1 + 24) = 0x100000LL;
        *(_QWORD *)(a1 + 32) = 0x100000LL;
      }
      if ( *(_BYTE *)(a1 + 48) && *((_QWORD *)&v87 + 1) )
      {
        *(_BYTE *)(a1 + 48) = 0;
        *(_QWORD *)(a1 + 56) = 0x100000LL;
        *(_QWORD *)(a1 + 64) = 0x100000LL;
      }
    }
    v70 = ++v9;
    PciBridgeAddRequirements(a1, &v73, &v85, 1);
    PciBridgeAddRequirements(a1, &v79, v91, 1);
  }
  KeSetEvent((PRKEVENT)(v8 + 120), 0, 0);
  KeLeaveCriticalRegion();
  v85 = v73;
  v86 = v74;
  v87 = v75;
  v88 = v76;
  v89 = v77;
  v90 = v78;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
  v13 = *(_QWORD *)(v8 + 72);
  if ( v13 )
  {
    do
    {
      v14 = *(_QWORD *)(v13 + 96);
      if ( v14 )
      {
        if ( *(_BYTE *)(a1 + 16) && !*(_BYTE *)(v14 + 16) )
          *(_BYTE *)(a1 + 16) = 0;
        if ( *(_BYTE *)(a1 + 48) && !*(_BYTE *)(*(_QWORD *)(v13 + 96) + 48LL) )
          *(_BYTE *)(a1 + 48) = 0;
        v15 = *(_DWORD *)(a1 + 660) & 4;
        if ( !v15 && *(_BYTE *)(a1 + 80) && !*(_BYTE *)(*(_QWORD *)(v13 + 96) + 80LL) )
          *(_BYTE *)(a1 + 80) = 0;
        v16 = *(_QWORD **)(v13 + 96);
        ++v9;
        PciBridgeAddRequirements(a1, &v73, v16 + 14, 0);
        PciBridgeAddRequirements(a1, &v85, v16 + 26, 0);
        v17 = v16 + 38;
        v18 = a1;
        if ( v15 )
        {
          v19 = &v79;
        }
        else
        {
          PciBridgeAddRequirements(a1, &v73, v17, 0);
          v19 = &v85;
          v18 = a1;
        }
        PciBridgeAddRequirements(v18, v19, v17, 0);
      }
      v13 = *(_QWORD *)(v13 + 64);
    }
    while ( v13 );
    v70 = v9;
  }
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
  KeLeaveCriticalRegion();
  for ( j = 0; j < 3; ++j )
  {
    if ( j )
    {
      if ( j == 1 )
      {
        v22 = &v73;
        v26 = a2;
        v24 = &v85;
        v23 = 400LL;
        v25 = 16LL;
      }
      else
      {
        v22 = &v75;
        v23 = 420LL;
        v24 = &v87;
        v25 = 48LL;
        v26 = a2 + 2;
      }
    }
    else
    {
      v22 = &v77;
      v23 = 440LL;
      v24 = &v89;
      v25 = 80LL;
      v26 = a2 + 4;
    }
    v27 = (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)(a1 + v23);
    if ( *(_BYTE *)(a1 + v25) )
    {
      *(_BYTE *)v22 = 1;
      *(_BYTE *)v24 = 1;
    }
    else
    {
      *(_BYTE *)v22 = 0;
      *(_BYTE *)v24 = 0;
      if ( v27->Type )
      {
        if ( v27->u.Generic.Length )
        {
          v28 = RtlCmDecodeMemIoResource(v27, 0LL);
          v29 = v28;
          if ( *((_QWORD *)v22 + 1) > v28 )
            v29 = *((_QWORD *)v22 + 1);
          v30 = *((_QWORD *)v24 + 1) <= v28;
          *((_QWORD *)v22 + 1) = v29;
          if ( !v30 )
            v28 = *((_QWORD *)v24 + 1);
          *((_QWORD *)v24 + 1) = v28;
        }
        else
        {
          *((_QWORD *)v22 + 1) = 0LL;
          *((_QWORD *)v24 + 1) = 0LL;
        }
      }
      v31 = *(_QWORD *)(a1 + v25 + 16);
      v32 = v31;
      v33 = *((_QWORD *)v22 + 1);
      v34 = v31;
      if ( *((_QWORD *)v22 + 2) > v31 )
        v32 = *((_QWORD *)v22 + 2);
      v30 = *((_QWORD *)v24 + 2) <= v31;
      *((_QWORD *)v22 + 2) = v32;
      if ( !v30 )
        v34 = *((_QWORD *)v24 + 2);
      *((_QWORD *)v24 + 2) = v34;
      if ( v33 || (v35 = v70) == 0 )
      {
        v36 = *(_QWORD *)(a1 + v25 + 8);
        if ( v33 > v36 )
          v36 = v33;
        *((_QWORD *)v22 + 1) = v36;
        if ( v31 )
        {
          v37 = v31 + v36 - 1;
          v38 = ~(v31 - 1);
        }
        else
        {
          v37 = ~(v32 - 1);
          v38 = v32 + v36 - 1;
        }
        v39 = v38 & v37;
        v35 = v70;
        *((_QWORD *)v22 + 1) = v39;
      }
      v40 = *((_QWORD *)v24 + 1);
      if ( v40 || !v35 )
      {
        v41 = *(_QWORD *)(a1 + v25 + 8);
        if ( v40 > v41 )
          v41 = *((_QWORD *)v24 + 1);
        *((_QWORD *)v24 + 1) = v41;
        if ( v31 )
        {
          v42 = v31 + v41 - 1;
          v43 = ~(v31 - 1);
        }
        else
        {
          v42 = ~(v34 - 1);
          v43 = v34 + v41 - 1;
        }
        *((_QWORD *)v24 + 1) = v43 & v42;
      }
      if ( *((_QWORD *)v22 + 1) < *((_QWORD *)v26 + 1) && v32 <= *((_QWORD *)v26 + 2) )
      {
        v44 = v22[1];
        *v24 = *v22;
        v45 = *v26;
        v24[1] = v44;
        v46 = v26[1];
        *v22 = v45;
        v22[1] = v46;
      }
      v47 = *((_QWORD *)v22 + 1);
      if ( v47 )
      {
        v48 = *((_QWORD *)v22 + 3);
        if ( v48 )
        {
          v49 = (v48 + *((_QWORD *)v22 + 2) - 1LL) & ~(*((_QWORD *)v22 + 2) - 1LL);
          if ( v49 > v47 )
            v49 = *((_QWORD *)v22 + 1);
          *((_QWORD *)v22 + 3) = v49;
        }
      }
      v50 = *((_QWORD *)v24 + 1);
      if ( v50 )
      {
        v51 = *((_QWORD *)v24 + 3);
        if ( v51 )
        {
          v52 = (v51 + *((_QWORD *)v24 + 2) - 1LL) & ~(*((_QWORD *)v24 + 2) - 1LL);
          if ( v52 > v50 )
            v52 = *((_QWORD *)v24 + 1);
          *((_QWORD *)v24 + 3) = v52;
        }
      }
    }
  }
  v53 = v74;
  *a2 = v73;
  v54 = v75;
  a2[1] = v53;
  v55 = v76;
  a2[2] = v54;
  v56 = v77;
  a2[3] = v55;
  v57 = v78;
  a2[4] = v56;
  v58 = v85;
  a2[5] = v57;
  v59 = v86;
  *a3 = v58;
  v60 = v87;
  a3[1] = v59;
  v61 = v88;
  a3[2] = v60;
  v62 = v89;
  a3[3] = v61;
  v63 = v90;
  a3[4] = v62;
  v64 = v79;
  a3[5] = v63;
  v65 = v80;
  *a4 = v64;
  v66 = v81;
  a4[1] = v65;
  v67 = v82;
  a4[2] = v66;
  v68 = v83;
  a4[3] = v67;
  v69 = v84;
  a4[4] = v68;
  a4[5] = v69;
  *(_DWORD *)(a1 + 664) |= 2u;
  return 0LL;
}
