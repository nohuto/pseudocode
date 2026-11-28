/*
 * XREFs of ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180001AB0
 * Callers:
 *     ?StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180001CE0 (-StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProc.c)
 *     ?StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180009320 (-StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProces.c)
 * Callees:
 *     ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z @ 0x180001E20 (-CreateProcessW@CPenProcess@@AEAAHPEAX@Z.c)
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180002300 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 *     ?Release@CPenProcess@@QEAAKXZ @ 0x180004568 (-Release@CPenProcess@@QEAAKXZ.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x180007074 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?GetDuplicateToken@CPenProcess@@AEAAHPEAXPEAPEAXH@Z @ 0x1800071F4 (-GetDuplicateToken@CPenProcess@@AEAAHPEAXPEAPEAXH@Z.c)
 *     ?Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z @ 0x1800072A0 (-Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z.c)
 *     ?ModifyProcessToken@CPenProcessInfo@@UEBAHPEAXPEAPEAX@Z @ 0x180007860 (-ModifyProcessToken@CPenProcessInfo@@UEBAHPEAXPEAPEAX@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000EA38 (--_V@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000EA40 (--2@YAPEAX_K@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000EA84 (--_U@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18000FAFC (memset_0.c)
 *     memcpy_0 @ 0x18000FC36 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18000FC60 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_s @ 0x180021D70 (WPP_SF_s.c)
 */

void __fastcall CServiceModule::StartPenProcessCore(
        CServiceModule *this,
        const struct CPenProcessInfo *a2,
        struct CPenSession *a3,
        void *a4,
        const struct CPenProcessStartInfo *a5)
{
  const struct CPenProcessStartInfo *v6; // rsi
  unsigned int v10; // ecx
  unsigned int v11; // eax
  int v12; // edx
  __int64 v13; // r8
  CPenProcess *v14; // rbx
  __int64 v15; // rax
  __int64 (__fastcall *v16)(CPenProcessInfo *__hidden, void *, void **); // rax
  int v17; // eax
  _QWORD *v18; // rax
  _QWORD *v19; // rbx
  int v20; // r12d
  void *v21; // rdx
  char *v22; // rbp
  unsigned int v23; // eax
  unsigned int v24; // edi
  unsigned int v25; // ecx
  int v26; // eax
  unsigned int v27; // esi
  void *v28; // rax
  void *v29; // rax
  void *v30; // r14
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
        &WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
        "PENSERVICE_CServiceModule::StartPenProcessCore");
    }
    return;
  }
  if ( !*((_DWORD *)a5 + 4) || (v10 = *((_DWORD *)this + 91), v11 = 0, v12 = *((_DWORD *)a3 + 1), !v10) )
  {
LABEL_9:
    v15 = *(_QWORD *)a2;
    v31 = 0LL;
    v16 = *(__int64 (__fastcall **)(CPenProcessInfo *__hidden, void *, void **))(v15 + 64);
    if ( v16 == CPenProcessInfo::ModifyProcessToken )
      v17 = CPenProcessInfo::ModifyProcessToken(a2, a4, &v31);
    else
      v17 = v16(a2, a4, &v31);
    if ( !v17 )
      goto LABEL_24;
    v18 = operator new(0x470uLL);
    v19 = v18;
    if ( !v18 )
      goto LABEL_24;
    v18[1] = 0LL;
    v18[2] = 0LL;
    v20 = 1;
    v18[3] = 1LL;
    *((_DWORD *)v18 + 270) = 0;
    *((_DWORD *)v18 + 8) = 0;
    memset_0((char *)v18 + 36, 0, 0x414uLL);
    *((_DWORD *)v19 + 282) = 1;
    v19[138] = 0LL;
    v19[136] = 0LL;
    v19[137] = 0LL;
    v19[139] = 0LL;
    v19[140] = 0LL;
    if ( !CPenProcess::Init((CPenProcess *)v19, a2, a3)
      || !CPenProcess::GetDuplicateToken((CPenProcess *)v19, v31, (void **)v19 + 138, *(_DWORD *)v6) )
    {
      goto LABEL_50;
    }
    v21 = (void *)v19[138];
    *(_OWORD *)(v19 + 1) = *(_OWORD *)v6;
    v19[3] = *((_QWORD *)v6 + 2);
    if ( CPenProcess::CreateProcessW((CPenProcess *)v19, v21) )
      *((_DWORD *)v19 + 270) = 1;
    else
      v20 = 0;
    if ( !v20 )
      goto LABEL_50;
    if ( !*((_DWORD *)v6 + 4) )
      goto LABEL_50;
    v22 = (char *)this + 272;
    v23 = *((_DWORD *)v22 + 23);
    v24 = v23 + 1;
    if ( v23 + 1 < v23 )
      goto LABEL_50;
    v25 = *((_DWORD *)v22 + 22);
    v26 = 0;
    if ( v25 >= v24 )
      goto LABEL_21;
    if ( v25 >= 0x7FFFFFFF )
    {
      v26 = -2147024882;
      goto LABEL_22;
    }
    v27 = 2 * v25;
    if ( 2 * v25 <= v24 )
      v27 = v24;
    if ( *((char **)v22 + 10) == v22 )
    {
      v28 = operator new[](saturated_mul(v27, 8uLL));
      *((_QWORD *)v22 + 10) = v28;
      if ( !v28 )
      {
        v26 = -2147024882;
        goto LABEL_22;
      }
      memcpy_0(v28, v22, 8LL * *((unsigned int *)v22 + 22));
    }
    else
    {
      v29 = operator new[](saturated_mul(v27, 8uLL));
      v30 = v29;
      if ( !v29 )
      {
        v26 = -2147024882;
LABEL_22:
        if ( v26 >= 0 )
        {
          *(_QWORD *)(*((_QWORD *)v22 + 10) + 8LL * (unsigned int)(*((_DWORD *)v22 + 23) - 1)) = v19;
          goto LABEL_24;
        }
LABEL_50:
        CPenProcess::Release((CPenProcess *)v19);
LABEL_24:
        if ( v31 != a4 )
          SH<void *,SH_HANDLE>::Reset(&v31);
        return;
      }
      memcpy_0(v29, *((const void **)v22 + 10), 8LL * *((unsigned int *)v22 + 22));
      operator delete[](*((void **)v22 + 10));
      *((_QWORD *)v22 + 10) = v30;
    }
    *((_DWORD *)v22 + 22) = v27;
    v26 = 0;
LABEL_21:
    *((_DWORD *)v22 + 23) = v24;
    goto LABEL_22;
  }
  v13 = *((_QWORD *)this + 44);
  while ( 1 )
  {
    v14 = *(CPenProcess **)(v13 + 8LL * v11);
    if ( v14 )
    {
      if ( *((_DWORD *)v14 + 8) == v12 && *(const struct CPenProcessInfo **)v14 == a2 )
        break;
    }
    if ( ++v11 >= v10 )
      goto LABEL_9;
  }
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      30LL,
      &WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
      "PENSERVICE_CServiceModule::StartPenProcessCore");
  CPenProcess::EnsureRunning(v14, v6, v13, *((_DWORD *)v6 + 5));
}
