/*
 * XREFs of ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180001700
 * Callers:
 *     ?StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180001920 (-StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProc.c)
 *     ?StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180005EBC (-StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProces.c)
 * Callees:
 *     ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z @ 0x180001B00 (-CreateProcessW@CPenProcess@@AEAAHPEAX@Z.c)
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180001F90 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 *     ?Release@CPenProcess@@QEAAKXZ @ 0x180002770 (-Release@CPenProcess@@QEAAKXZ.c)
 *     ?GetDuplicateToken@CPenProcess@@AEAAHPEAXPEAPEAXH@Z @ 0x180003EF8 (-GetDuplicateToken@CPenProcess@@AEAAHPEAXPEAPEAXH@Z.c)
 *     ?Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z @ 0x180003FB0 (-Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z.c)
 *     ?ModifyProcessToken@CPenProcessInfo@@UEBAHPEAXPEAPEAX@Z @ 0x180004440 (-ModifyProcessToken@CPenProcessInfo@@UEBAHPEAXPEAPEAX@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x180004700 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ??_V@YAXPEAX@Z @ 0x18000AE50 (--_V@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000AE5C (--2@YAPEAX_K@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000AEA8 (--_U@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x18000BD36 (memcpy_0.c)
 *     memset_0 @ 0x18000BD42 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18000BD70 (_guard_dispatch_icall_nop.c)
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
  int v10; // edi
  unsigned int v11; // ecx
  unsigned int v12; // edx
  int v13; // r8d
  CPenProcess *v14; // rsi
  __int64 v15; // rax
  __int64 (__fastcall *v16)(CPenProcessInfo *__hidden, void *, void **); // rax
  int v17; // eax
  _QWORD *v18; // rax
  _QWORD *v19; // rsi
  void *v20; // rdx
  char *v21; // rbp
  unsigned int v22; // eax
  unsigned int v23; // ebx
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // r14d
  void *v27; // rax
  void *v28; // rax
  void *v29; // r15
  void *v30; // [rsp+68h] [rbp+10h] BYREF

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
  v10 = 0;
  if ( !*((_DWORD *)a5 + 4) || (v11 = *((_DWORD *)this + 91), v12 = 0, v13 = *((_DWORD *)a3 + 1), !v11) )
  {
LABEL_13:
    v15 = *(_QWORD *)a2;
    v30 = 0LL;
    v16 = *(__int64 (__fastcall **)(CPenProcessInfo *__hidden, void *, void **))(v15 + 64);
    if ( v16 == CPenProcessInfo::ModifyProcessToken )
      v17 = CPenProcessInfo::ModifyProcessToken(a2, a4, &v30);
    else
      v17 = v16(a2, a4, &v30);
    if ( !v17 || (v18 = operator new(0x470uLL), (v19 = v18) == 0LL) )
    {
LABEL_26:
      if ( v30 != a4 )
        SH<void *,SH_HANDLE>::Reset(&v30);
      return;
    }
    v18[1] = 0LL;
    v18[2] = 0LL;
    v18[3] = 1LL;
    *((_DWORD *)v18 + 270) = 0;
    *((_DWORD *)v18 + 8) = 0;
    memset_0((char *)v18 + 36, 0, 0x414uLL);
    v19[138] = 0LL;
    v19[136] = 0LL;
    v19[137] = 0LL;
    v19[139] = 0LL;
    v19[140] = 0LL;
    *((_DWORD *)v19 + 282) = 1;
    if ( !CPenProcess::Init((CPenProcess *)v19, a2, a3)
      || !CPenProcess::GetDuplicateToken((CPenProcess *)v19, v30, (void **)v19 + 138, *(_DWORD *)v6)
      || (v20 = (void *)v19[138],
          *(_OWORD *)(v19 + 1) = *(_OWORD *)v6,
          v19[3] = *((_QWORD *)v6 + 2),
          !CPenProcess::CreateProcessW((CPenProcess *)v19, v20))
      || (*((_DWORD *)v19 + 270) = 1, !*((_DWORD *)v6 + 4))
      || (v21 = (char *)this + 272, v22 = *((_DWORD *)v21 + 23), v23 = v22 + 1, v22 + 1 < v22) )
    {
LABEL_28:
      CPenProcess::Release((CPenProcess *)v19);
      goto LABEL_26;
    }
    v24 = *((_DWORD *)v21 + 22);
    if ( v24 >= v23 )
      goto LABEL_23;
    if ( v24 < 0x7FFFFFFF )
    {
      v25 = 2 * v24;
      v26 = v23;
      if ( v25 > v23 )
        v26 = v25;
      if ( *((char **)v21 + 10) == v21 )
      {
        v27 = operator new[](saturated_mul(v26, 8uLL));
        *((_QWORD *)v21 + 10) = v27;
        if ( v27 )
        {
          memcpy_0(v27, v21, 8LL * *((unsigned int *)v21 + 22));
LABEL_44:
          *((_DWORD *)v21 + 22) = v26;
LABEL_23:
          *((_DWORD *)v21 + 23) = v23;
          goto LABEL_24;
        }
      }
      else
      {
        v28 = operator new[](saturated_mul(v26, 8uLL));
        v29 = v28;
        if ( v28 )
        {
          memcpy_0(v28, *((const void **)v21 + 10), 8LL * *((unsigned int *)v21 + 22));
          operator delete[](*((void **)v21 + 10));
          *((_QWORD *)v21 + 10) = v29;
          goto LABEL_44;
        }
      }
    }
    v10 = -2147024882;
LABEL_24:
    if ( v10 >= 0 )
    {
      *(_QWORD *)(*((_QWORD *)v21 + 10) + 8LL * (unsigned int)(*((_DWORD *)v21 + 23) - 1)) = v19;
      goto LABEL_26;
    }
    goto LABEL_28;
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
      &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
      "PENSERVICE_CServiceModule::StartPenProcessCore");
  CPenProcess::EnsureRunning(v14, v6, v13, *((_DWORD *)v6 + 5));
}
