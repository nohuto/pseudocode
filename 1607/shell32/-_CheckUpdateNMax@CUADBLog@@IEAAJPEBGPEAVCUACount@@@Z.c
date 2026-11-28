/*
 * XREFs of ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x180099400
 * Callers:
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x180098790 (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x180098898 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18009A650 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z @ 0x1804D2B28 (-SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z.c)
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x1804D2E4C (-SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x1804D314C (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?GetTotalSwitches@CUASession@@UEAAIXZ @ 0x18009A110 (-GetTotalSwitches@CUASession@@UEAAIXZ.c)
 *     ?GetTotalLaunches@CUASession@@UEAAIXZ @ 0x18009A140 (-GetTotalLaunches@CUASession@@UEAAIXZ.c)
 *     ?GetTotalUserTime@CUASession@@UEAAKXZ @ 0x18009A170 (-GetTotalUserTime@CUASession@@UEAAKXZ.c)
 *     ?SetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEBUSNMaxEntry@@@Z @ 0x18009A190 (-SetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEBUSNMaxEntry@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CUADBLog::_CheckUpdateNMax(CUADBLog *this, char *a2, struct CUACount *a3)
{
  _OWORD *v5; // rax
  _DWORD *v6; // rdx
  __int64 v7; // r8
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  int v18; // eax
  WCHAR *v19; // rcx
  __int64 v20; // rdx
  int v21; // r12d
  signed __int64 v22; // rbx
  WCHAR v23; // ax
  CUASession *v24; // rbx
  __int64 v25; // rax
  int v26; // esi
  int v27; // r14d
  unsigned int (__fastcall *v28)(CUASession *__hidden); // rax
  unsigned int TotalUserTime; // eax
  unsigned int (__fastcall *v30)(CUASession *__hidden); // rax
  unsigned int v31; // eax
  int v32; // edi
  unsigned int (__fastcall *v33)(CUASession *__hidden); // rax
  unsigned int TotalSwitches; // eax
  unsigned int (__fastcall *v35)(CUASession *__hidden); // rax
  int v36; // eax
  float v37; // xmm6_4
  unsigned int (__fastcall *v38)(CUASession *__hidden); // rax
  unsigned int TotalLaunches; // eax
  unsigned int (__fastcall *v40)(CUASession *__hidden); // rax
  int v41; // eax
  float v42; // xmm1_4
  int v43; // r15d
  unsigned int (__fastcall *v44)(CUASession *__hidden); // rax
  float v45; // xmm0_4
  int v46; // esi
  float v47; // xmm2_4
  float v48; // xmm1_4
  int v49; // r14d
  double v50; // xmm8_8
  unsigned int v51; // eax
  unsigned int (__fastcall *v52)(CUASession *__hidden); // rax
  unsigned int v53; // eax
  int v54; // edi
  unsigned int (__fastcall *v55)(CUASession *__hidden); // rax
  unsigned int v56; // eax
  unsigned int (__fastcall *v57)(CUASession *__hidden); // rax
  int v58; // eax
  float v59; // xmm6_4
  unsigned int (__fastcall *v60)(CUASession *__hidden); // rax
  unsigned int v61; // eax
  __int64 v62; // rcx
  unsigned int (__fastcall *v63)(CUASession *__hidden); // rax
  int v64; // eax
  float v65; // xmm1_4
  __int64 v66; // rdi
  double v67; // xmm7_8
  __int64 v68; // rdx
  _OWORD *v69; // rax
  unsigned __int64 *v70; // rcx
  __int128 v71; // xmm0
  __int128 v72; // xmm1
  __int128 v73; // xmm0
  __int128 v74; // xmm1
  __int128 v75; // xmm0
  __int128 v76; // xmm1
  __int128 v77; // xmm0
  __int128 v78; // xmm1
  __int128 v79; // xmm0
  int v80; // eax
  int v81; // r15d
  int v82; // r12d
  unsigned __int64 v83; // r14
  unsigned int (__fastcall *v84)(CUASession *__hidden); // rax
  unsigned int v85; // eax
  unsigned int (__fastcall *v86)(CUASession *__hidden); // rax
  unsigned int v87; // eax
  int v88; // esi
  unsigned int (__fastcall *v89)(CUASession *__hidden); // rax
  unsigned int v90; // eax
  unsigned int (__fastcall *v91)(CUASession *__hidden); // rax
  int v92; // eax
  float v93; // xmm6_4
  unsigned int (__fastcall *v94)(CUASession *__hidden); // rax
  unsigned int v95; // eax
  unsigned int (__fastcall *v96)(CUASession *__hidden); // rax
  int v97; // eax
  float v98; // xmm1_4
  double v99; // xmm6_8
  BOOL v100; // edx
  BOOL v101; // eax
  __int64 v103; // rdx
  int *v104; // rax
  __int128 v105; // xmm0
  __int128 v106; // xmm1
  __int128 v107; // xmm0
  __int128 v108; // xmm1
  __int128 v109; // xmm0
  __int128 v110; // xmm1
  __int128 v111; // xmm0
  __int128 v112; // xmm1
  __int128 v113; // xmm0
  int v114; // eax
  int v115; // [rsp+30h] [rbp-D0h]
  int v117; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v118; // [rsp+44h] [rbp-BCh] BYREF
  int v119; // [rsp+48h] [rbp-B8h]
  WCHAR String1[266]; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned __int64 v121; // [rsp+260h] [rbp+160h] BYREF
  int v122; // [rsp+268h] [rbp+168h]
  WCHAR String2[266]; // [rsp+26Ch] [rbp+16Ch] BYREF
  _DWORD v124[3]; // [rsp+480h] [rbp+380h] BYREF
  WCHAR v125[266]; // [rsp+48Ch] [rbp+38Ch] BYREF

  v5 = (_OWORD *)((char *)this + 2312);
  v6 = v124;
  v7 = 4LL;
  do
  {
    v6 += 32;
    v9 = *v5;
    v10 = v5[1];
    v5 += 8;
    *((_OWORD *)v6 - 8) = v9;
    v11 = *(v5 - 6);
    *((_OWORD *)v6 - 7) = v10;
    v12 = *(v5 - 5);
    *((_OWORD *)v6 - 6) = v11;
    v13 = *(v5 - 4);
    *((_OWORD *)v6 - 5) = v12;
    v14 = *(v5 - 3);
    *((_OWORD *)v6 - 4) = v13;
    v15 = *(v5 - 2);
    *((_OWORD *)v6 - 3) = v14;
    v16 = *(v5 - 1);
    *((_OWORD *)v6 - 2) = v15;
    *((_OWORD *)v6 - 1) = v16;
    --v7;
  }
  while ( v7 );
  v17 = *v5;
  v18 = *((_DWORD *)v5 + 4);
  *(_OWORD *)v6 = v17;
  v6[4] = v18;
  memset_0(&v118, 0, 0x210uLL);
  v19 = String1;
  v117 = *((_DWORD *)a3 + 1);
  v20 = 260LL;
  v118 = *((_DWORD *)a3 + 2);
  v21 = 0;
  v119 = *((_DWORD *)a3 + 3);
  v22 = a2 - (char *)String1;
  while ( v20 != -2147483386 )
  {
    v23 = *(WCHAR *)((char *)v19 + v22);
    if ( !v23 )
      break;
    *v19++ = v23;
    if ( !--v20 )
    {
      --v19;
      v21 = -2147024774;
      break;
    }
  }
  *v19 = 0;
  if ( v21 < 0 )
    return (unsigned int)v21;
  v24 = (CUADBLog *)((char *)this + 1224);
  v25 = *((_QWORD *)this + 153);
  v26 = v119;
  v27 = v118;
  v28 = *(unsigned int (__fastcall **)(CUASession *__hidden))(v25 + 56);
  v115 = 0;
  if ( v28 == CUASession::GetTotalUserTime )
    TotalUserTime = CUASession::GetTotalUserTime(v24);
  else
    TotalUserTime = v28(v24);
  if ( TotalUserTime )
  {
    v30 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v24 + 56LL);
    if ( v30 == CUASession::GetTotalUserTime )
      v31 = CUASession::GetTotalUserTime(v24);
    else
      v31 = v30(v24);
    v32 = v31;
  }
  else
  {
    v32 = 1;
  }
  v33 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v24 + 40LL);
  if ( v33 == CUASession::GetTotalSwitches )
    TotalSwitches = CUASession::GetTotalSwitches(v24);
  else
    TotalSwitches = v33(v24);
  if ( TotalSwitches )
  {
    v35 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v24 + 40LL);
    if ( v35 == CUASession::GetTotalSwitches )
      v36 = CUASession::GetTotalSwitches(v24);
    else
      v36 = v35(v24);
    v37 = (float)v32 / (float)v36;
  }
  else
  {
    v37 = 0.0;
  }
  v38 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v24 + 24LL);
  if ( v38 == CUASession::GetTotalLaunches )
    TotalLaunches = CUASession::GetTotalLaunches(v24);
  else
    TotalLaunches = v38(v24);
  if ( TotalLaunches )
  {
    v40 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v24 + 24LL);
    if ( v40 == CUASession::GetTotalLaunches )
      v41 = CUASession::GetTotalLaunches(v24);
    else
      v41 = v40(v24);
    v42 = (float)v32 / (float)v41;
  }
  else
  {
    v42 = 0.0;
  }
  v43 = v124[0];
  v44 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v24 + 56LL);
  v45 = (float)v26;
  v46 = v124[2];
  v47 = (float)v117 * v42;
  v48 = (float)v27;
  v49 = v124[1];
  v50 = (float)((float)(v47 + v45) + (float)(v48 * v37));
  if ( v44 == CUASession::GetTotalUserTime )
    v51 = CUASession::GetTotalUserTime(v24);
  else
    v51 = v44(v24);
  if ( v51 )
  {
    v52 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v24 + 56LL);
    if ( v52 == CUASession::GetTotalUserTime )
      v53 = CUASession::GetTotalUserTime(v24);
    else
      v53 = v52(v24);
    v54 = v53;
  }
  else
  {
    v54 = 1;
  }
  v55 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v24 + 40LL);
  if ( v55 == CUASession::GetTotalSwitches )
    v56 = CUASession::GetTotalSwitches(v24);
  else
    v56 = v55(v24);
  if ( v56 )
  {
    v57 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v24 + 40LL);
    if ( v57 == CUASession::GetTotalSwitches )
      v58 = CUASession::GetTotalSwitches(v24);
    else
      v58 = v57(v24);
    v59 = (float)v54 / (float)v58;
  }
  else
  {
    v59 = 0.0;
  }
  v60 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v24 + 24LL);
  if ( v60 == CUASession::GetTotalLaunches )
    v61 = CUASession::GetTotalLaunches(v24);
  else
    v61 = v60(v24);
  if ( v61 )
  {
    v63 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v24 + 24LL);
    if ( v63 == CUASession::GetTotalLaunches )
      v64 = CUASession::GetTotalLaunches(v24);
    else
      v64 = v63(v24);
    v62 = (unsigned int)v64;
    v65 = (float)v54 / (float)v64;
  }
  else
  {
    v65 = 0.0;
  }
  v66 = 0LL;
  v67 = (float)((float)((float)((float)v43 * v65) + (float)v46) + (float)((float)v49 * v59));
  while ( (unsigned int)v66 < 2 )
  {
    v68 = 4LL;
    v69 = (_OWORD *)((char *)this + 532 * (int)dword_180614450[v66] + 1248);
    v70 = &v121;
    do
    {
      v70 += 16;
      v71 = *v69;
      v72 = v69[1];
      v69 += 8;
      *((_OWORD *)v70 - 8) = v71;
      v73 = *(v69 - 6);
      *((_OWORD *)v70 - 7) = v72;
      v74 = *(v69 - 5);
      *((_OWORD *)v70 - 6) = v73;
      v75 = *(v69 - 4);
      *((_OWORD *)v70 - 5) = v74;
      v76 = *(v69 - 3);
      *((_OWORD *)v70 - 4) = v75;
      v77 = *(v69 - 2);
      *((_OWORD *)v70 - 3) = v76;
      v78 = *(v69 - 1);
      *((_OWORD *)v70 - 2) = v77;
      *((_OWORD *)v70 - 1) = v78;
      --v68;
    }
    while ( v68 );
    v79 = *v69;
    v80 = *((_DWORD *)v69 + 4);
    *(_OWORD *)v70 = v79;
    *((_DWORD *)v70 + 4) = v80;
    v81 = v121;
    v82 = v122;
    v83 = HIDWORD(v121);
    v84 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v24 + 56LL);
    if ( v84 == CUASession::GetTotalUserTime )
      v85 = CUASession::GetTotalUserTime(v24);
    else
      v85 = v84(v24);
    if ( v85 )
    {
      v86 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v24 + 56LL);
      if ( v86 == CUASession::GetTotalUserTime )
        v87 = CUASession::GetTotalUserTime(v24);
      else
        v87 = v86(v24);
      v88 = v87;
    }
    else
    {
      v88 = 1;
    }
    v89 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v24 + 40LL);
    if ( v89 == CUASession::GetTotalSwitches )
      v90 = CUASession::GetTotalSwitches(v24);
    else
      v90 = v89(v24);
    if ( v90 )
    {
      v91 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v24 + 40LL);
      if ( v91 == CUASession::GetTotalSwitches )
        v92 = CUASession::GetTotalSwitches(v24);
      else
        v92 = v91(v24);
      v93 = (float)v88 / (float)v92;
    }
    else
    {
      v93 = 0.0;
    }
    v94 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v24 + 24LL);
    if ( v94 == CUASession::GetTotalLaunches )
      v95 = CUASession::GetTotalLaunches(v24);
    else
      v95 = v94(v24);
    if ( v95 )
    {
      v96 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v24 + 24LL);
      if ( v96 == CUASession::GetTotalLaunches )
        v97 = CUASession::GetTotalLaunches(v24);
      else
        v97 = v96(v24);
      v98 = (float)v88 / (float)v97;
    }
    else
    {
      v98 = 0.0;
    }
    v99 = (float)((float)((float)((float)v81 * v98) + (float)v82) + (float)((float)(int)v83 * v93));
    if ( dword_180614450[v66] )
    {
      v100 = v118 > HIDWORD(v121);
      v101 = v118 == HIDWORD(v121);
    }
    else
    {
      v100 = v117 > (unsigned int)v121;
      v101 = v117 == v121;
    }
    v62 = v50 > v99;
    if ( v100 || v101 && v50 > v99 || CompareStringOrdinal(String1, -1, String2, -1, 1) == 2 )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        TemplateEventDescriptor(v62, &Shell32_UA_ReplaceNMaxCandidate_Info);
      CUASession::SetNMaxCandidate(v24, dword_180614450[v66], &v117);
      v62 = (__int64)&v121;
      v103 = 4LL;
      v104 = &v117;
      do
      {
        v62 += 128LL;
        v105 = *(_OWORD *)v104;
        v106 = *((_OWORD *)v104 + 1);
        v104 += 32;
        *(_OWORD *)(v62 - 128) = v105;
        v107 = *((_OWORD *)v104 - 6);
        *(_OWORD *)(v62 - 112) = v106;
        v108 = *((_OWORD *)v104 - 5);
        *(_OWORD *)(v62 - 96) = v107;
        v109 = *((_OWORD *)v104 - 4);
        *(_OWORD *)(v62 - 80) = v108;
        v110 = *((_OWORD *)v104 - 3);
        *(_OWORD *)(v62 - 64) = v109;
        v111 = *((_OWORD *)v104 - 2);
        *(_OWORD *)(v62 - 48) = v110;
        v112 = *((_OWORD *)v104 - 1);
        *(_OWORD *)(v62 - 32) = v111;
        *(_OWORD *)(v62 - 16) = v112;
        --v103;
      }
      while ( v103 );
      v113 = *(_OWORD *)v104;
      v114 = v104[4];
      v99 = v50;
      *(_OWORD *)v62 = v113;
      *(_DWORD *)(v62 + 16) = v114;
    }
    if ( v99 > v67 )
    {
      v67 = v99;
      v115 = 1;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        TemplateEventDescriptor(v62, &Shell32_UA_ReplaceNMaxCandidate_Info);
      v21 = CUASession::SetNMaxCandidate(v24, 2LL, &v121);
    }
    else
    {
      v21 = 0;
    }
    v66 = (unsigned int)(v66 + 1);
    if ( v21 < 0 )
      return (unsigned int)v21;
  }
  if ( (v115 || CompareStringOrdinal(String1, -1, v125, -1, 1) != 2) && v50 <= v67 )
    return (unsigned int)v21;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v62, &Shell32_UA_ReplaceNMaxCandidate_Info);
  return CUASession::SetNMaxCandidate(v24, 2LL, &v117);
}
