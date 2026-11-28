/*
 * XREFs of ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x1800C6E20
 * Callers:
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x180019BE8 (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x1800C5070 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x1800C7A54 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z @ 0x180456B5C (-SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z.c)
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x180456E60 (-SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x18045714C (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?GetTotalLaunches@CUASession@@UEAAIXZ @ 0x1800C7CD0 (-GetTotalLaunches@CUASession@@UEAAIXZ.c)
 *     ?GetTotalSwitches@CUASession@@UEAAIXZ @ 0x1800C7D10 (-GetTotalSwitches@CUASession@@UEAAIXZ.c)
 *     ?SetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEBUSNMaxEntry@@@Z @ 0x1800C7D20 (-SetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEBUSNMaxEntry@@@Z.c)
 *     ?GetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEAUSNMaxEntry@@@Z @ 0x1800C7DB0 (-GetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEAUSNMaxEntry@@@Z.c)
 *     ?GetTotalUserTime@CUASession@@UEAAKXZ @ 0x1800C7E40 (-GetTotalUserTime@CUASession@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CUADBLog::_CheckUpdateNMax(CUADBLog *this, char *a2, struct CUACount *a3)
{
  CUASession *v3; // rdi
  __int64 result; // rax
  WCHAR *v7; // rcx
  __int64 v8; // rdx
  int v9; // r12d
  signed __int64 v10; // rbx
  WCHAR v11; // ax
  int v12; // esi
  unsigned int (__fastcall *v13)(CUASession *__hidden); // rax
  int v14; // r14d
  unsigned int TotalUserTime; // eax
  unsigned int (__fastcall *v16)(CUASession *__hidden); // rax
  unsigned int v17; // eax
  int v18; // ebx
  unsigned int (__fastcall *v19)(CUASession *__hidden); // rax
  unsigned int TotalSwitches; // eax
  unsigned int (__fastcall *v21)(CUASession *__hidden); // rax
  int v22; // eax
  float v23; // xmm6_4
  unsigned int (__fastcall *v24)(CUASession *__hidden); // rax
  unsigned int TotalLaunches; // eax
  unsigned int (__fastcall *v26)(CUASession *__hidden); // rax
  int v27; // eax
  float v28; // xmm1_4
  int v29; // r15d
  unsigned int (__fastcall *v30)(CUASession *__hidden); // rax
  float v31; // xmm0_4
  int v32; // esi
  float v33; // xmm2_4
  float v34; // xmm1_4
  int v35; // r14d
  double v36; // xmm8_8
  unsigned int v37; // eax
  unsigned int (__fastcall *v38)(CUASession *__hidden); // rax
  unsigned int v39; // eax
  int v40; // ebx
  unsigned int (__fastcall *v41)(CUASession *__hidden); // rax
  unsigned int v42; // eax
  unsigned int (__fastcall *v43)(CUASession *__hidden); // rax
  int v44; // eax
  float v45; // xmm6_4
  unsigned int (__fastcall *v46)(CUASession *__hidden); // rax
  unsigned int v47; // eax
  __int64 v48; // rcx
  unsigned int (__fastcall *v49)(CUASession *__hidden); // rax
  int v50; // eax
  float v51; // xmm1_4
  __int64 v52; // rbx
  double v53; // xmm7_8
  __int64 v54; // rdx
  _OWORD *v55; // rax
  unsigned __int64 *v56; // rcx
  __int128 v57; // xmm0
  __int128 v58; // xmm1
  __int128 v59; // xmm0
  __int128 v60; // xmm1
  __int128 v61; // xmm0
  __int128 v62; // xmm1
  __int128 v63; // xmm0
  __int128 v64; // xmm1
  __int128 v65; // xmm0
  int v66; // eax
  int v67; // r15d
  int v68; // r12d
  unsigned __int64 v69; // r14
  unsigned int (__fastcall *v70)(CUASession *__hidden); // rax
  unsigned int v71; // eax
  unsigned int (__fastcall *v72)(CUASession *__hidden); // rax
  unsigned int v73; // eax
  int v74; // esi
  unsigned int (__fastcall *v75)(CUASession *__hidden); // rax
  unsigned int v76; // eax
  unsigned int (__fastcall *v77)(CUASession *__hidden); // rax
  int v78; // eax
  float v79; // xmm6_4
  unsigned int (__fastcall *v80)(CUASession *__hidden); // rax
  unsigned int v81; // eax
  unsigned int (__fastcall *v82)(CUASession *__hidden); // rax
  int v83; // eax
  float v84; // xmm1_4
  double v85; // xmm6_8
  BOOL v86; // edx
  BOOL v87; // eax
  __int64 v88; // rdx
  int *v89; // rax
  __int128 v90; // xmm0
  __int128 v91; // xmm1
  __int128 v92; // xmm0
  __int128 v93; // xmm1
  __int128 v94; // xmm0
  __int128 v95; // xmm1
  __int128 v96; // xmm0
  __int128 v97; // xmm1
  __int128 v98; // xmm0
  int v99; // eax
  int v100; // [rsp+30h] [rbp-D0h]
  int v102; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v103; // [rsp+44h] [rbp-BCh] BYREF
  int v104; // [rsp+48h] [rbp-B8h]
  WCHAR String1[266]; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned __int64 v106; // [rsp+260h] [rbp+160h] BYREF
  int v107; // [rsp+268h] [rbp+168h]
  WCHAR String2[266]; // [rsp+26Ch] [rbp+16Ch] BYREF
  _DWORD v109[3]; // [rsp+480h] [rbp+380h] BYREF
  WCHAR v110[266]; // [rsp+48Ch] [rbp+38Ch] BYREF

  v3 = (CUADBLog *)((char *)this + 1224);
  result = CUASession::GetNMaxCandidate((char *)this + 1224, 2LL, v109);
  if ( (int)result >= 0 )
  {
    memset_0(&v103, 0, 0x210uLL);
    v7 = String1;
    v102 = *((_DWORD *)a3 + 1);
    v8 = 260LL;
    v103 = *((_DWORD *)a3 + 2);
    v9 = 0;
    v104 = *((_DWORD *)a3 + 3);
    v10 = a2 - (char *)String1;
    while ( v8 != -2147483386 )
    {
      v11 = *(WCHAR *)((char *)v7 + v10);
      if ( !v11 )
        break;
      *v7++ = v11;
      if ( !--v8 )
      {
        --v7;
        v9 = -2147024774;
        break;
      }
    }
    *v7 = 0;
    if ( v9 < 0 )
    {
      return (unsigned int)v9;
    }
    else
    {
      v12 = v104;
      v13 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v3 + 56LL);
      v14 = v103;
      v100 = 0;
      if ( v13 == CUASession::GetTotalUserTime )
        TotalUserTime = CUASession::GetTotalUserTime(v3);
      else
        TotalUserTime = v13(v3);
      if ( TotalUserTime )
      {
        v16 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v3 + 56LL);
        if ( v16 == CUASession::GetTotalUserTime )
          v17 = CUASession::GetTotalUserTime(v3);
        else
          v17 = v16(v3);
        v18 = v17;
      }
      else
      {
        v18 = 1;
      }
      v19 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v3 + 40LL);
      if ( v19 == CUASession::GetTotalSwitches )
        TotalSwitches = CUASession::GetTotalSwitches(v3);
      else
        TotalSwitches = v19(v3);
      if ( TotalSwitches )
      {
        v21 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v3 + 40LL);
        if ( v21 == CUASession::GetTotalSwitches )
          v22 = CUASession::GetTotalSwitches(v3);
        else
          v22 = v21(v3);
        v23 = (float)v18 / (float)v22;
      }
      else
      {
        v23 = 0.0;
      }
      v24 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v3 + 24LL);
      if ( v24 == CUASession::GetTotalLaunches )
        TotalLaunches = CUASession::GetTotalLaunches(v3);
      else
        TotalLaunches = v24(v3);
      if ( TotalLaunches )
      {
        v26 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v3 + 24LL);
        if ( v26 == CUASession::GetTotalLaunches )
          v27 = CUASession::GetTotalLaunches(v3);
        else
          v27 = v26(v3);
        v28 = (float)v18 / (float)v27;
      }
      else
      {
        v28 = 0.0;
      }
      v29 = v109[0];
      v30 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v3 + 56LL);
      v31 = (float)v12;
      v32 = v109[2];
      v33 = (float)v102 * v28;
      v34 = (float)v14;
      v35 = v109[1];
      v36 = (float)((float)(v33 + v31) + (float)(v34 * v23));
      if ( v30 == CUASession::GetTotalUserTime )
        v37 = CUASession::GetTotalUserTime(v3);
      else
        v37 = v30(v3);
      if ( v37 )
      {
        v38 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v3 + 56LL);
        if ( v38 == CUASession::GetTotalUserTime )
          v39 = CUASession::GetTotalUserTime(v3);
        else
          v39 = v38(v3);
        v40 = v39;
      }
      else
      {
        v40 = 1;
      }
      v41 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v3 + 40LL);
      if ( v41 == CUASession::GetTotalSwitches )
        v42 = CUASession::GetTotalSwitches(v3);
      else
        v42 = v41(v3);
      if ( v42 )
      {
        v43 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v3 + 40LL);
        if ( v43 == CUASession::GetTotalSwitches )
          v44 = CUASession::GetTotalSwitches(v3);
        else
          v44 = v43(v3);
        v45 = (float)v40 / (float)v44;
      }
      else
      {
        v45 = 0.0;
      }
      v46 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v3 + 24LL);
      if ( v46 == CUASession::GetTotalLaunches )
        v47 = CUASession::GetTotalLaunches(v3);
      else
        v47 = v46(v3);
      if ( v47 )
      {
        v49 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v3 + 24LL);
        if ( v49 == CUASession::GetTotalLaunches )
          v50 = CUASession::GetTotalLaunches(v3);
        else
          v50 = v49(v3);
        v48 = (unsigned int)v50;
        v51 = (float)v40 / (float)v50;
      }
      else
      {
        v51 = 0.0;
      }
      v52 = 0LL;
      v53 = (float)((float)((float)((float)v29 * v51) + (float)v32) + (float)((float)v35 * v45));
      while ( (unsigned int)v52 < 2 )
      {
        v54 = 4LL;
        v55 = (_OWORD *)((char *)this + 532 * *((int *)&unk_180557320 + v52) + 1248);
        v56 = &v106;
        do
        {
          v56 += 16;
          v57 = *v55;
          v58 = v55[1];
          v55 += 8;
          *((_OWORD *)v56 - 8) = v57;
          v59 = *(v55 - 6);
          *((_OWORD *)v56 - 7) = v58;
          v60 = *(v55 - 5);
          *((_OWORD *)v56 - 6) = v59;
          v61 = *(v55 - 4);
          *((_OWORD *)v56 - 5) = v60;
          v62 = *(v55 - 3);
          *((_OWORD *)v56 - 4) = v61;
          v63 = *(v55 - 2);
          *((_OWORD *)v56 - 3) = v62;
          v64 = *(v55 - 1);
          *((_OWORD *)v56 - 2) = v63;
          *((_OWORD *)v56 - 1) = v64;
          --v54;
        }
        while ( v54 );
        v65 = *v55;
        v66 = *((_DWORD *)v55 + 4);
        *(_OWORD *)v56 = v65;
        *((_DWORD *)v56 + 4) = v66;
        v67 = v106;
        v68 = v107;
        v69 = HIDWORD(v106);
        v70 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v3 + 56LL);
        if ( v70 == CUASession::GetTotalUserTime )
          v71 = CUASession::GetTotalUserTime(v3);
        else
          v71 = v70(v3);
        if ( v71 )
        {
          v72 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v3 + 56LL);
          if ( v72 == CUASession::GetTotalUserTime )
            v73 = CUASession::GetTotalUserTime(v3);
          else
            v73 = v72(v3);
          v74 = v73;
        }
        else
        {
          v74 = 1;
        }
        v75 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v3 + 40LL);
        if ( v75 == CUASession::GetTotalSwitches )
          v76 = CUASession::GetTotalSwitches(v3);
        else
          v76 = v75(v3);
        if ( v76 )
        {
          v77 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v3 + 40LL);
          if ( v77 == CUASession::GetTotalSwitches )
            v78 = CUASession::GetTotalSwitches(v3);
          else
            v78 = v77(v3);
          v79 = (float)v74 / (float)v78;
        }
        else
        {
          v79 = 0.0;
        }
        v80 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v3 + 24LL);
        if ( v80 == CUASession::GetTotalLaunches )
          v81 = CUASession::GetTotalLaunches(v3);
        else
          v81 = v80(v3);
        if ( v81 )
        {
          v82 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v3 + 24LL);
          if ( v82 == CUASession::GetTotalLaunches )
            v83 = CUASession::GetTotalLaunches(v3);
          else
            v83 = v82(v3);
          v84 = (float)v74 / (float)v83;
        }
        else
        {
          v84 = 0.0;
        }
        v85 = (float)((float)((float)((float)v67 * v84) + (float)v68) + (float)((float)(int)v69 * v79));
        if ( *((_DWORD *)&unk_180557320 + v52) )
        {
          v86 = v103 > HIDWORD(v106);
          v87 = v103 == HIDWORD(v106);
        }
        else
        {
          v86 = v102 > (unsigned int)v106;
          v87 = v102 == v106;
        }
        v48 = v36 > v85;
        if ( v86 || v87 && v36 > v85 || CompareStringOrdinal(String1, -1, String2, -1, 1) == 2 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            McTemplateU0(v48, (__int64)&Shell32_UA_ReplaceNMaxCandidate_Info);
          CUASession::SetNMaxCandidate(v3, *((unsigned int *)&unk_180557320 + v52), &v102);
          v48 = (__int64)&v106;
          v88 = 4LL;
          v89 = &v102;
          do
          {
            v48 += 128LL;
            v90 = *(_OWORD *)v89;
            v91 = *((_OWORD *)v89 + 1);
            v89 += 32;
            *(_OWORD *)(v48 - 128) = v90;
            v92 = *((_OWORD *)v89 - 6);
            *(_OWORD *)(v48 - 112) = v91;
            v93 = *((_OWORD *)v89 - 5);
            *(_OWORD *)(v48 - 96) = v92;
            v94 = *((_OWORD *)v89 - 4);
            *(_OWORD *)(v48 - 80) = v93;
            v95 = *((_OWORD *)v89 - 3);
            *(_OWORD *)(v48 - 64) = v94;
            v96 = *((_OWORD *)v89 - 2);
            *(_OWORD *)(v48 - 48) = v95;
            v97 = *((_OWORD *)v89 - 1);
            *(_OWORD *)(v48 - 32) = v96;
            *(_OWORD *)(v48 - 16) = v97;
            --v88;
          }
          while ( v88 );
          v98 = *(_OWORD *)v89;
          v99 = v89[4];
          v85 = v36;
          *(_OWORD *)v48 = v98;
          *(_DWORD *)(v48 + 16) = v99;
        }
        if ( v85 > v53 )
        {
          v53 = v85;
          v100 = 1;
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            McTemplateU0(v48, (__int64)&Shell32_UA_ReplaceNMaxCandidate_Info);
          v9 = CUASession::SetNMaxCandidate(v3, 2LL, &v106);
        }
        else
        {
          v9 = 0;
        }
        v52 = (unsigned int)(v52 + 1);
        if ( v9 < 0 )
          return (unsigned int)v9;
      }
      if ( (v100 || CompareStringOrdinal(String1, -1, v110, -1, 1) != 2) && v36 <= v53 )
        return (unsigned int)v9;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0(v48, (__int64)&Shell32_UA_ReplaceNMaxCandidate_Info);
      return CUASession::SetNMaxCandidate(v3, 2LL, &v102);
    }
  }
  return result;
}
