/*
 * XREFs of ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x1800017B0
 * Callers:
 *     ?StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180001980 (-StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProc.c)
 *     ?StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180005E74 (-StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProces.c)
 * Callees:
 *     ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z @ 0x180001AE0 (-CreateProcessW@CPenProcess@@AEAAHPEAX@Z.c)
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180001F60 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 *     ??0CPenProcess@@QEAA@XZ @ 0x180002120 (--0CPenProcess@@QEAA@XZ.c)
 *     ?Release@CPenProcess@@QEAAKXZ @ 0x1800027F0 (-Release@CPenProcess@@QEAAKXZ.c)
 *     ?GetDuplicateToken@CPenProcess@@AEAAHPEAXPEAPEAXH@Z @ 0x180003F60 (-GetDuplicateToken@CPenProcess@@AEAAHPEAXPEAPEAXH@Z.c)
 *     ?Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z @ 0x180004020 (-Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z.c)
 *     ?ModifyProcessToken@CPenProcessInfo@@UEBAHPEAXPEAPEAX@Z @ 0x1800044B0 (-ModifyProcessToken@CPenProcessInfo@@UEBAHPEAXPEAPEAX@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x180004770 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000AE10 (--_U@YAPEAX_K@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000AE1C (--_V@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000AE34 (--2@YAPEAX_K@Z.c)
 *     _guard_check_icall_nop @ 0x18000B720 (_guard_check_icall_nop.c)
 *     memcpy_0 @ 0x18000BD56 (memcpy_0.c)
 *     WPP_SF_s @ 0x180018E8C (WPP_SF_s.c)
 */

void __fastcall CServiceModule::StartPenProcessCore(
        CServiceModule *this,
        const struct CPenProcessInfo *a2,
        struct CPenSession *a3,
        void *a4,
        const struct CPenProcessStartInfo *a5)
{
  const struct CPenProcessStartInfo *v6; // rbx
  int v10; // ebp
  unsigned int v11; // ecx
  unsigned int v12; // edx
  int v13; // r8d
  CPenProcess *v14; // r14
  __int64 v15; // rax
  __int64 (__fastcall *v16)(CPenProcessInfo *__hidden, void *, void **); // r14
  int v17; // eax
  CPenProcess *v18; // rax
  CPenProcess *v19; // rax
  CPenProcess *v20; // r14
  void *v21; // rdx
  char *v22; // rsi
  unsigned int v23; // eax
  unsigned int v24; // ebx
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // edi
  void *v28; // rax
  void *v29; // rax
  void *v30; // r15
  void *v31; // [rsp+68h] [rbp+10h] BYREF

  v6 = a5;
  if ( !*((_DWORD *)a2 + 3) && !*((_DWORD *)a5 + 2) && !*((_BYTE *)a3 + 8) )
  {
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        29LL,
        &WPP_f92a80a6990ada410fe535503f808926_Traceguids,
        "PENSERVICE_CServiceModule::StartPenProcessCore");
    }
    return;
  }
  v10 = 0;
  if ( !*((_DWORD *)a5 + 4) || (v11 = *((_DWORD *)this + 91), v12 = 0, v13 = *((_DWORD *)a3 + 1), !v11) )
  {
LABEL_13:
    v15 = *(_QWORD *)a2;
    v31 = 0LL;
    v16 = *(__int64 (__fastcall **)(CPenProcessInfo *__hidden, void *, void **))(v15 + 64);
    if ( v16 == CPenProcessInfo::ModifyProcessToken )
      v17 = CPenProcessInfo::ModifyProcessToken(a2, a4, &v31);
    else
      v17 = v16(a2, a4, &v31);
    if ( !v17
      || (v18 = (CPenProcess *)operator new(0x470uLL)) == 0LL
      || (v19 = CPenProcess::CPenProcess(v18), (v20 = v19) == 0LL) )
    {
LABEL_27:
      if ( v31 != a4 )
        SH<void *,SH_HANDLE>::Reset(&v31);
      return;
    }
    if ( !CPenProcess::Init(v19, a2, a3)
      || !CPenProcess::GetDuplicateToken(v20, v31, (void **)v20 + 138, *(_DWORD *)v6)
      || (v21 = (void *)*((_QWORD *)v20 + 138),
          *(_OWORD *)((char *)v20 + 8) = *(_OWORD *)v6,
          *((_QWORD *)v20 + 3) = *((_QWORD *)v6 + 2),
          !CPenProcess::CreateProcessW(v20, v21))
      || (*((_DWORD *)v20 + 270) = 1, !*((_DWORD *)v6 + 4))
      || (v22 = (char *)this + 272, v23 = *((_DWORD *)v22 + 23), v24 = v23 + 1, v23 + 1 < v23) )
    {
LABEL_29:
      CPenProcess::Release(v20);
      goto LABEL_27;
    }
    v25 = *((_DWORD *)v22 + 22);
    if ( v25 >= v24 )
      goto LABEL_24;
    if ( v25 < 0x7FFFFFFF )
    {
      v26 = 2 * v25;
      v27 = v24;
      if ( v26 > v24 )
        v27 = v26;
      if ( *((char **)v22 + 10) == v22 )
      {
        v28 = operator new[](saturated_mul(v27, 8uLL));
        *((_QWORD *)v22 + 10) = v28;
        if ( v28 )
        {
          memcpy_0(v28, v22, 8LL * *((unsigned int *)v22 + 22));
LABEL_45:
          *((_DWORD *)v22 + 22) = v27;
LABEL_24:
          *((_DWORD *)v22 + 23) = v24;
          goto LABEL_25;
        }
      }
      else
      {
        v29 = operator new[](saturated_mul(v27, 8uLL));
        v30 = v29;
        if ( v29 )
        {
          memcpy_0(v29, *((const void **)v22 + 10), 8LL * *((unsigned int *)v22 + 22));
          operator delete[](*((void **)v22 + 10));
          *((_QWORD *)v22 + 10) = v30;
          goto LABEL_45;
        }
      }
    }
    v10 = -2147024882;
LABEL_25:
    if ( v10 >= 0 )
    {
      *(_QWORD *)(*((_QWORD *)v22 + 10) + 8LL * (unsigned int)(*((_DWORD *)v22 + 23) - 1)) = v20;
      goto LABEL_27;
    }
    goto LABEL_29;
  }
  while ( 1 )
  {
    v14 = *(CPenProcess **)(*((_QWORD *)this + 44) + 8LL * v12);
    if ( v14 )
    {
      if ( *((_DWORD *)v14 + 8) == v13 && *(const struct CPenProcessInfo **)v14 == a2 )
        break;
    }
    if ( ++v12 >= v11 )
      goto LABEL_13;
  }
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      30LL,
      &WPP_f92a80a6990ada410fe535503f808926_Traceguids,
      "PENSERVICE_CServiceModule::StartPenProcessCore");
  CPenProcess::EnsureRunning(v14, v6, v13, *((_DWORD *)v6 + 5));
}
