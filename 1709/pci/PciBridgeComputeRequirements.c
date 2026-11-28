/*
 * XREFs of PciBridgeComputeRequirements @ 0x1C004D91C
 * Callers:
 *     PciBus_QueryStop @ 0x1C004E9E0 (PciBus_QueryStop.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000A2E0 (__security_check_cookie.c)
 *     PciBridgeAddRequirements @ 0x1C004D7D0 (PciBridgeAddRequirements.c)
 *     PciBridgeGetRequirementsForDevice @ 0x1C004DF1C (PciBridgeGetRequirementsForDevice.c)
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
  ULONGLONG v30; // rcx
  unsigned __int64 v31; // rdx
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // r8
  unsigned __int64 v34; // r9
  unsigned __int64 v35; // rax
  int v36; // eax
  unsigned __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rcx
  unsigned __int64 v41; // rcx
  unsigned __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rax
  __int128 v45; // xmm1
  __int128 v46; // xmm0
  __int128 v47; // xmm1
  unsigned __int64 v48; // rdx
  __int64 v49; // r8
  unsigned __int64 v50; // rcx
  unsigned __int64 v51; // rdx
  __int64 v52; // r8
  unsigned __int64 v53; // rcx
  __int128 v54; // xmm1
  __int128 v55; // xmm0
  __int128 v56; // xmm1
  __int128 v57; // xmm0
  __int128 v58; // xmm1
  __int128 v59; // xmm0
  __int128 v60; // xmm1
  __int128 v61; // xmm0
  __int128 v62; // xmm1
  __int128 v63; // xmm0
  __int128 v64; // xmm1
  __int128 v65; // xmm0
  __int128 v66; // xmm1
  __int128 v67; // xmm0
  __int128 v68; // xmm1
  __int128 v69; // xmm0
  __int128 v70; // xmm1
  int v71; // [rsp+30h] [rbp-D0h]
  __int128 v74; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v75; // [rsp+60h] [rbp-A0h]
  __int128 v76; // [rsp+70h] [rbp-90h] BYREF
  __int128 v77; // [rsp+80h] [rbp-80h]
  __int128 v78; // [rsp+90h] [rbp-70h] BYREF
  __int128 v79; // [rsp+A0h] [rbp-60h]
  __int128 v80; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v81; // [rsp+C0h] [rbp-40h]
  __int128 v82; // [rsp+D0h] [rbp-30h]
  __int128 v83; // [rsp+E0h] [rbp-20h]
  __int128 v84; // [rsp+F0h] [rbp-10h]
  __int128 v85; // [rsp+100h] [rbp+0h]
  __int128 v86; // [rsp+110h] [rbp+10h] BYREF
  __int128 v87; // [rsp+120h] [rbp+20h]
  __int128 v88; // [rsp+130h] [rbp+30h] BYREF
  __int128 v89; // [rsp+140h] [rbp+40h]
  __int128 v90; // [rsp+150h] [rbp+50h] BYREF
  __int128 v91; // [rsp+160h] [rbp+60h]
  _QWORD v92[12]; // [rsp+170h] [rbp+70h] BYREF

  LOBYTE(v78) = 0;
  LOBYTE(v74) = 0;
  v6 = *(_BYTE *)(a1 + 48) == 0;
  *((_QWORD *)&v78 + 1) = 0LL;
  *((_QWORD *)&v74 + 1) = 0LL;
  LOBYTE(v76) = !v6;
  v7 = *(_DWORD *)(a1 + 660);
  *((_QWORD *)&v76 + 1) = 0LL;
  v79 = 1uLL;
  v75 = 1uLL;
  v77 = 1uLL;
  LOBYTE(v84) = 0;
  LOBYTE(v80) = 0;
  LOBYTE(v82) = 0;
  *((_QWORD *)&v84 + 1) = 0LL;
  *((_QWORD *)&v80 + 1) = 0LL;
  *((_QWORD *)&v82 + 1) = 0LL;
  v85 = 1uLL;
  v81 = 1uLL;
  v83 = 1uLL;
  if ( (v7 & 4) != 0 )
  {
    LOBYTE(v78) = 1;
    LOBYTE(v84) = 1;
  }
  v8 = *(_QWORD *)a1;
  v9 = 0;
  v71 = 0;
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(v8 + 120), Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(v8 + 104); i; i = *(_QWORD *)(i + 88) )
  {
    RequirementsForDevice = PciBridgeGetRequirementsForDevice(a1, i, &v86, v92);
    if ( RequirementsForDevice < 0 )
    {
      KeSetEvent((PRKEVENT)(v8 + 120), 0, 0);
      KeLeaveCriticalRegion();
      return (unsigned int)RequirementsForDevice;
    }
    v12 = *(_QWORD *)(i + 136);
    if ( v12 && *(_WORD *)(v12 + 226) )
    {
      if ( *(_BYTE *)(a1 + 16) && *((_QWORD *)&v86 + 1) )
      {
        *(_BYTE *)(a1 + 16) = 0;
        *(_QWORD *)(a1 + 24) = 0x100000LL;
        *(_QWORD *)(a1 + 32) = 0x100000LL;
      }
      if ( *(_BYTE *)(a1 + 48) && *((_QWORD *)&v88 + 1) )
      {
        *(_BYTE *)(a1 + 48) = 0;
        *(_QWORD *)(a1 + 56) = 0x100000LL;
        *(_QWORD *)(a1 + 64) = 0x100000LL;
      }
    }
    v71 = ++v9;
    PciBridgeAddRequirements(a1, &v74, &v86, 1);
    PciBridgeAddRequirements(a1, &v80, v92, 1);
  }
  KeSetEvent((PRKEVENT)(v8 + 120), 0, 0);
  KeLeaveCriticalRegion();
  v86 = v74;
  v87 = v75;
  v88 = v76;
  v89 = v77;
  v90 = v78;
  v91 = v79;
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
        PciBridgeAddRequirements(a1, &v74, v16 + 14, 0);
        PciBridgeAddRequirements(a1, &v86, v16 + 26, 0);
        v17 = v16 + 38;
        v18 = a1;
        if ( v15 )
        {
          v19 = &v80;
        }
        else
        {
          PciBridgeAddRequirements(a1, &v74, v17, 0);
          v19 = &v86;
          v18 = a1;
        }
        PciBridgeAddRequirements(v18, v19, v17, 0);
      }
      v13 = *(_QWORD *)(v13 + 64);
    }
    while ( v13 );
    v71 = v9;
  }
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
  KeLeaveCriticalRegion();
  for ( j = 0; j < 3; ++j )
  {
    if ( j )
    {
      if ( j == 1 )
      {
        v22 = &v74;
        v26 = a2;
        v24 = &v86;
        v23 = 400LL;
        v25 = 16LL;
      }
      else
      {
        v22 = &v76;
        v23 = 420LL;
        v24 = &v88;
        v25 = 48LL;
        v26 = a2 + 2;
      }
    }
    else
    {
      v22 = &v78;
      v23 = 440LL;
      v24 = &v90;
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
          v30 = *((_QWORD *)v24 + 1);
          *((_QWORD *)v22 + 1) = v29;
          if ( v30 > v28 )
            v28 = v30;
          *((_QWORD *)v24 + 1) = v28;
        }
        else
        {
          *((_QWORD *)v22 + 1) = 0LL;
          *((_QWORD *)v24 + 1) = 0LL;
        }
      }
      v31 = *(_QWORD *)(a1 + v25 + 16);
      v32 = *((_QWORD *)v22 + 1);
      v33 = v31;
      v34 = v31;
      if ( *((_QWORD *)v22 + 2) > v31 )
        v33 = *((_QWORD *)v22 + 2);
      v35 = *((_QWORD *)v24 + 2);
      *((_QWORD *)v22 + 2) = v33;
      if ( v35 > v31 )
        v34 = v35;
      *((_QWORD *)v24 + 2) = v34;
      if ( v32 || (v36 = v71) == 0 )
      {
        v37 = *(_QWORD *)(a1 + v25 + 8);
        if ( v32 > v37 )
          v37 = v32;
        *((_QWORD *)v22 + 1) = v37;
        if ( v31 )
        {
          v38 = v31 + v37 - 1;
          v39 = ~(v31 - 1);
        }
        else
        {
          v38 = ~(v33 - 1);
          v39 = v33 + v37 - 1;
        }
        v40 = v39 & v38;
        v36 = v71;
        *((_QWORD *)v22 + 1) = v40;
      }
      v41 = *((_QWORD *)v24 + 1);
      if ( v41 || !v36 )
      {
        v42 = *(_QWORD *)(a1 + v25 + 8);
        if ( v41 > v42 )
          v42 = *((_QWORD *)v24 + 1);
        *((_QWORD *)v24 + 1) = v42;
        if ( v31 )
        {
          v43 = v31 + v42 - 1;
          v44 = ~(v31 - 1);
        }
        else
        {
          v43 = ~(v34 - 1);
          v44 = v34 + v42 - 1;
        }
        *((_QWORD *)v24 + 1) = v44 & v43;
      }
      if ( *((_QWORD *)v22 + 1) < *((_QWORD *)v26 + 1) && v33 <= *((_QWORD *)v26 + 2) )
      {
        v45 = v22[1];
        *v24 = *v22;
        v46 = *v26;
        v24[1] = v45;
        v47 = v26[1];
        *v22 = v46;
        v22[1] = v47;
      }
      v48 = *((_QWORD *)v22 + 1);
      if ( v48 )
      {
        v49 = *((_QWORD *)v22 + 3);
        if ( v49 )
        {
          v50 = (v49 + *((_QWORD *)v22 + 2) - 1LL) & ~(*((_QWORD *)v22 + 2) - 1LL);
          if ( v50 > v48 )
            v50 = *((_QWORD *)v22 + 1);
          *((_QWORD *)v22 + 3) = v50;
        }
      }
      v51 = *((_QWORD *)v24 + 1);
      if ( v51 )
      {
        v52 = *((_QWORD *)v24 + 3);
        if ( v52 )
        {
          v53 = (v52 + *((_QWORD *)v24 + 2) - 1LL) & ~(*((_QWORD *)v24 + 2) - 1LL);
          if ( v53 > v51 )
            v53 = *((_QWORD *)v24 + 1);
          *((_QWORD *)v24 + 3) = v53;
        }
      }
    }
  }
  v54 = v75;
  *a2 = v74;
  v55 = v76;
  a2[1] = v54;
  v56 = v77;
  a2[2] = v55;
  v57 = v78;
  a2[3] = v56;
  v58 = v79;
  a2[4] = v57;
  v59 = v86;
  a2[5] = v58;
  v60 = v87;
  *a3 = v59;
  v61 = v88;
  a3[1] = v60;
  v62 = v89;
  a3[2] = v61;
  v63 = v90;
  a3[3] = v62;
  v64 = v91;
  a3[4] = v63;
  v65 = v80;
  a3[5] = v64;
  v66 = v81;
  *a4 = v65;
  v67 = v82;
  a4[1] = v66;
  v68 = v83;
  a4[2] = v67;
  v69 = v84;
  a4[3] = v68;
  v70 = v85;
  a4[4] = v69;
  a4[5] = v70;
  *(_DWORD *)(a1 + 664) |= 2u;
  return 0LL;
}
