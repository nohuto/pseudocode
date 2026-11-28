/*
 * XREFs of ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180001620
 * Callers:
 *     ?StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180001850 (-StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProc.c)
 *     ?StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180005B70 (-StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProces.c)
 * Callees:
 *     ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z @ 0x180001900 (-CreateProcessW@CPenProcess@@AEAAHPEAX@Z.c)
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180001E20 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 *     ?Release@CPenProcess@@QEAAKXZ @ 0x1800029C4 (-Release@CPenProcess@@QEAAKXZ.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x180002C70 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?GetDuplicateToken@CPenProcess@@AEAAHPEAXPEAPEAXH@Z @ 0x180006070 (-GetDuplicateToken@CPenProcess@@AEAAHPEAXPEAPEAXH@Z.c)
 *     ?Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z @ 0x1800061A0 (-Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z.c)
 *     ?ModifyProcessToken@CPenProcessInfo@@UEBAHPEAXPEAPEAX@Z @ 0x180006620 (-ModifyProcessToken@CPenProcessInfo@@UEBAHPEAXPEAPEAX@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000AE80 (--_V@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000AE88 (--2@YAPEAX_K@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000AECC (--_U@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x18000BBE0 (memcpy_0.c)
 *     memset_0 @ 0x18000BBE6 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18000BC10 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_s @ 0x1800188CC (WPP_SF_s.c)
 */

void __fastcall CServiceModule::StartPenProcessCore(
        CServiceModule *this,
        const struct CPenProcessInfo *a2,
        struct CPenSession *a3,
        void *a4,
        const struct CPenProcessStartInfo *a5)
{
  const struct CPenProcessStartInfo *v6; // rbx
  unsigned int v10; // ecx
  unsigned int v11; // edx
  int v12; // r8d
  CPenProcess *v13; // rsi
  __int64 v14; // rax
  __int64 (__fastcall *v15)(CPenProcessInfo *__hidden, void *, void **); // rax
  int v16; // eax
  _QWORD *v17; // rax
  _QWORD *v18; // rsi
  int v19; // r13d
  void *v20; // rdx
  char *v21; // rbp
  unsigned int v22; // eax
  unsigned int v23; // ebx
  unsigned int v24; // eax
  int v25; // r14d
  unsigned int v26; // eax
  unsigned int v27; // r15d
  void *v28; // rax
  void *v29; // rax
  void *v30; // r13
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
        &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
        "PENSERVICE_CServiceModule::StartPenProcessCore");
    }
    return;
  }
  if ( !*((_DWORD *)a5 + 4) || (v10 = *((_DWORD *)this + 91), v11 = 0, v12 = *((_DWORD *)a3 + 1), !v10) )
  {
LABEL_13:
    v14 = *(_QWORD *)a2;
    v31 = 0LL;
    v15 = *(__int64 (__fastcall **)(CPenProcessInfo *__hidden, void *, void **))(v14 + 64);
    if ( v15 == CPenProcessInfo::ModifyProcessToken )
      v16 = CPenProcessInfo::ModifyProcessToken(a2, a4, &v31);
    else
      v16 = v15(a2, a4, &v31);
    if ( !v16 || (v17 = operator new(0x470uLL), (v18 = v17) == 0LL) )
    {
LABEL_28:
      if ( v31 != a4 )
        SH<void *,SH_HANDLE>::Reset(&v31);
      return;
    }
    v17[1] = 0LL;
    v17[2] = 0LL;
    v19 = 1;
    v17[3] = 1LL;
    *((_DWORD *)v17 + 270) = 0;
    *((_DWORD *)v17 + 8) = 0;
    memset_0((char *)v17 + 36, 0, 0x414uLL);
    v18[138] = 0LL;
    v18[136] = 0LL;
    v18[137] = 0LL;
    v18[139] = 0LL;
    v18[140] = 0LL;
    *((_DWORD *)v18 + 282) = 1;
    if ( !CPenProcess::Init((CPenProcess *)v18, a2, a3)
      || !CPenProcess::GetDuplicateToken((CPenProcess *)v18, v31, (void **)v18 + 138, *(_DWORD *)v6) )
    {
      goto LABEL_31;
    }
    v20 = (void *)v18[138];
    *(_OWORD *)(v18 + 1) = *(_OWORD *)v6;
    v18[3] = *((_QWORD *)v6 + 2);
    if ( CPenProcess::CreateProcessW((CPenProcess *)v18, v20) )
      *((_DWORD *)v18 + 270) = 1;
    else
      v19 = 0;
    if ( !v19 )
      goto LABEL_31;
    if ( !*((_DWORD *)v6 + 4) )
      goto LABEL_31;
    v21 = (char *)this + 272;
    v22 = *((_DWORD *)v21 + 23);
    v23 = v22 + 1;
    if ( v22 + 1 < v22 )
      goto LABEL_31;
    v24 = *((_DWORD *)v21 + 22);
    v25 = 0;
    if ( v24 >= v23 )
    {
LABEL_25:
      *((_DWORD *)v21 + 23) = v23;
      goto LABEL_26;
    }
    if ( v24 >= 0x7FFFFFFF )
    {
LABEL_31:
      CPenProcess::Release((CPenProcess *)v18);
      goto LABEL_28;
    }
    v26 = 2 * v24;
    v27 = v23;
    if ( v26 > v23 )
      v27 = v26;
    if ( *((char **)v21 + 10) == v21 )
    {
      v28 = operator new[](saturated_mul(v27, 8uLL));
      *((_QWORD *)v21 + 10) = v28;
      if ( v28 )
      {
        v25 = 0;
        memcpy_0(v28, v21, 8LL * *((unsigned int *)v21 + 22));
LABEL_47:
        *((_DWORD *)v21 + 22) = v27;
        goto LABEL_25;
      }
      v25 = -2147024882;
    }
    else
    {
      v29 = operator new[](saturated_mul(v27, 8uLL));
      v30 = v29;
      if ( v29 )
      {
        v25 = 0;
        memcpy_0(v29, *((const void **)v21 + 10), 8LL * *((unsigned int *)v21 + 22));
        operator delete[](*((void **)v21 + 10));
        *((_QWORD *)v21 + 10) = v30;
        goto LABEL_47;
      }
      v25 = -2147024882;
    }
LABEL_26:
    if ( v25 >= 0 )
    {
      *(_QWORD *)(*((_QWORD *)v21 + 10) + 8LL * (unsigned int)(*((_DWORD *)v21 + 23) - 1)) = v18;
      goto LABEL_28;
    }
    goto LABEL_31;
  }
  while ( 1 )
  {
    v13 = *(CPenProcess **)(*((_QWORD *)this + 44) + 8LL * v11);
    if ( v13 )
    {
      if ( *((_DWORD *)v13 + 8) == v12 && *(const struct CPenProcessInfo **)v13 == a2 )
        break;
    }
    if ( ++v11 >= v10 )
      goto LABEL_13;
  }
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      30LL,
      &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
      "PENSERVICE_CServiceModule::StartPenProcessCore");
  CPenProcess::EnsureRunning(v13, v6, v12, *((_DWORD *)v6 + 5));
}
