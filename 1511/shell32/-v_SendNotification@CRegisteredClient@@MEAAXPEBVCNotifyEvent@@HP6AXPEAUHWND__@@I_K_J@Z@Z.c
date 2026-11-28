/*
 * XREFs of ?v_SendNotification@CRegisteredClient@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x1800FE990
 * Callers:
 *     ?_FlushNow@CCollapsingClient@@AEAAJH@Z @ 0x1800FC7BC (-_FlushNow@CCollapsingClient@@AEAAJH@Z.c)
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800FD620 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?PendingCallbacks@CChangeNotify@@QEAAXPEAUHWND__@@H@Z @ 0x180005878 (-PendingCallbacks@CChangeNotify@@QEAAXPEAUHWND__@@H@Z.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     Template_qq @ 0x1800DC60C (Template_qq.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 */

void __fastcall CRegisteredClient::v_SendNotification(
        CRegisteredClient *this,
        const struct CNotifyEvent *a2,
        int a3,
        void (*a4)(HWND, unsigned int, unsigned __int64, __int64))
{
  CRegisteredClient *v5; // r15
  int v6; // esi
  DWORD v7; // ebp
  WPARAM v8; // rdi
  HANDLE ProcessHeap; // rax
  WPARAM *v10; // rax
  WPARAM *v11; // r14
  WPARAM v12; // rbp
  const void *v13; // r12
  int v14; // r13d
  unsigned __int16 *v15; // rdx
  unsigned int v16; // edi
  unsigned __int16 v17; // ax
  unsigned __int16 *v18; // rdx
  unsigned int v19; // esi
  unsigned int v20; // r14d
  unsigned int v21; // eax
  DWORD v22; // r15d
  HANDLE v23; // rax
  _DWORD *v24; // rax
  _DWORD *v25; // rbx
  char *v26; // rbp
  DWORD v27; // r15d
  void *v28; // r14
  unsigned int *v29; // rax
  unsigned int *v30; // rbx
  unsigned int v31; // edx
  unsigned int v32; // r11d
  unsigned int v33; // eax
  unsigned __int16 *v34; // rdi
  int v35; // r9d
  unsigned int v36; // esi
  unsigned int v37; // r10d
  unsigned int v38; // r8d
  unsigned __int16 *v39; // rdx
  unsigned __int16 v40; // cx
  __int64 v41; // rdx
  int v42; // eax
  int v43; // edi
  UINT v44; // edx
  unsigned __int16 v45; // cx
  int v46; // ecx
  unsigned __int16 v47; // r8
  unsigned int v48; // r11d
  unsigned __int16 *v49; // rcx
  unsigned __int16 v50; // dx
  DWORD dwProcessId; // [rsp+30h] [rbp-68h]
  int v52; // [rsp+34h] [rbp-64h]
  int v53; // [rsp+38h] [rbp-60h]
  HANDLE hData; // [rsp+40h] [rbp-58h]
  void *Src; // [rsp+48h] [rbp-50h]
  WPARAM *dwData; // [rsp+50h] [rbp-48h]

  v5 = this;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_qq(
      (__int64)this,
      &Shell32_SHChangeNotify_SendNotification_NotifyThread_Start,
      *(_DWORD *)a2,
      *((_DWORD *)this + 20));
  v6 = *((_DWORD *)v5 + 20);
  v7 = *((_DWORD *)v5 + 22);
  v8 = *((_QWORD *)v5 + 6);
  v52 = v6;
  dwProcessId = v7;
  ProcessHeap = GetProcessHeap();
  v10 = (WPARAM *)HeapAlloc(ProcessHeap, 8u, 0x18uLL);
  dwData = v10;
  v11 = v10;
  if ( v10 )
  {
    *((_DWORD *)v10 + 2) = v7;
    v12 = 0LL;
    v10[2] = v8;
    *((_DWORD *)v10 + 3) = v6;
    v13 = (const void *)*((_QWORD *)a2 + 2);
    v53 = *((_DWORD *)a2 + 6);
    Src = (void *)*((_QWORD *)a2 + 1);
    v14 = *(_DWORD *)a2 & 0x7FFFFFFF;
    if ( v14 && ((v14 - 1) & v14) != 0 )
    {
      *v10 = 0LL;
      goto LABEL_74;
    }
    v15 = (unsigned __int16 *)*((_QWORD *)a2 + 1);
    v16 = 0;
    if ( v15 )
    {
      v16 = 2;
      do
      {
        v17 = *v15;
        if ( !*v15 )
          break;
        v16 += v17;
        v15 = (unsigned __int16 *)((char *)v15 + v17);
      }
      while ( v15 );
    }
    v18 = (unsigned __int16 *)*((_QWORD *)a2 + 2);
    v19 = (v16 + 7) & 0xFFFFFFF8;
    v20 = 0;
    if ( v13 )
    {
      v20 = 2;
      do
      {
        v45 = *v18;
        if ( !*v18 )
          break;
        v20 += v45;
        v18 = (unsigned __int16 *)((char *)v18 + v45);
      }
      while ( v18 );
    }
    v21 = v19 + 48;
    if ( v19 >= 0xFFFFFFD0 )
    {
LABEL_43:
      v11 = dwData;
      *dwData = v12;
      if ( v12 )
      {
        if ( a3 )
          CChangeNotify::PendingCallbacks(*((CChangeNotify **)v5 + 6), *((HWND *)v5 + 3), 1);
        ++*((_DWORD *)v5 + 25);
        v44 = *((_DWORD *)v5 + 24);
        if ( !v44 )
          v44 = 1040;
        if ( !SendMessageCallbackW(
                *((HWND *)v5 + 3),
                v44,
                *dwData,
                *((unsigned int *)v5 + 22),
                (SENDASYNCPROC)a4,
                (ULONG_PTR)dwData) )
        {
          ((void (__fastcall *)(_QWORD, _QWORD, WPARAM *, _QWORD))a4)(*((_QWORD *)v5 + 3), 0LL, dwData, 0LL);
          if ( !IsWindow(*((HWND *)v5 + 3)) )
            *((_DWORD *)v5 + 10) = 1;
        }
        goto LABEL_49;
      }
LABEL_74:
      CZeroInitNew::operator delete(v11);
      goto LABEL_49;
    }
    v22 = v20 + v21;
    if ( v20 + v21 < v21 || (v23 = SHAllocShared(0LL, v22, dwProcessId), (hData = v23) == 0LL) )
    {
LABEL_42:
      v5 = this;
      goto LABEL_43;
    }
    v24 = (_DWORD *)SHLockSharedEx(v23, dwProcessId, 1LL);
    v25 = v24;
    if ( !v24 )
    {
      v28 = hData;
      v27 = dwProcessId;
      goto LABEL_79;
    }
    v24[1] = v22;
    v26 = (char *)(v24 + 12);
    v27 = dwProcessId;
    v24[2] = 48;
    *v24 = -86050082;
    v24[8] = v52;
    v24[5] = v53;
    v24[3] = v14;
    v24[4] = 0;
    v24[9] = dwProcessId;
    v24[10] = GetCurrentThreadId();
    if ( Src )
    {
      v25[6] = 48;
      memcpy_0(v26, Src, v16);
      v26 += v19;
    }
    if ( v13 )
    {
      v25[7] = (_DWORD)v26 - (_DWORD)v25;
      memcpy_0(v26, v13, v20);
    }
    SHUnlockShared(v25);
    v28 = hData;
    v29 = (unsigned int *)SHLockSharedEx(hData, dwProcessId, 0LL);
    v30 = v29;
    if ( !v29 )
      goto LABEL_41;
    if ( *v29 != -86050082
      || (v31 = v29[3]) != 0 && ((v31 - 1) & v31) != 0
      || v29[2] != 48
      || (v32 = v29[1], v32 < 0x30) )
    {
      v12 = 0LL;
      goto LABEL_77;
    }
    v33 = v29[6];
    v12 = 0LL;
    v34 = 0LL;
    v35 = 1;
    if ( v33 )
    {
      if ( v33 == 48 && v32 > 0x30 )
      {
        v36 = 2;
        v37 = v32 - 48;
        v34 = (unsigned __int16 *)(v30 + 12);
        v38 = 2;
        v39 = (unsigned __int16 *)(v30 + 12);
        if ( v32 - 48 < 2 )
          goto LABEL_75;
        while ( 1 )
        {
          v40 = *v39;
          if ( *v39 < 2u || v40 > v37 - v38 )
            break;
          v38 += v40;
          v39 = (unsigned __int16 *)((char *)v39 + v40);
          if ( v38 > v37 )
            goto LABEL_75;
        }
        if ( v38 > v37 || *v39 )
LABEL_75:
          v35 = 0;
        else
          v35 = 1;
LABEL_36:
        v41 = v30[7];
        v42 = 1;
        if ( (_DWORD)v41 )
        {
          if ( !v35 )
            goto LABEL_77;
          v46 = 0;
          if ( v34 )
          {
            v46 = 2;
            do
            {
              v47 = *v34;
              if ( !*v34 )
                break;
              v46 += v47;
              v34 = (unsigned __int16 *)((char *)v34 + v47);
            }
            while ( v34 );
          }
          if ( v41 != ((v46 + 7) & 0xFFFFFFF8) + 48LL )
            goto LABEL_65;
          if ( (unsigned int)v41 >= v32 )
            goto LABEL_65;
          v48 = v32 - v41;
          v49 = (unsigned __int16 *)((char *)v30 + v41);
          if ( v48 < 2 )
            goto LABEL_65;
          while ( 1 )
          {
            v50 = *v49;
            if ( *v49 < 2u || v50 > v48 - v36 )
              break;
            v36 += v50;
            v49 = (unsigned __int16 *)((char *)v49 + v50);
            if ( v36 > v48 )
              goto LABEL_65;
          }
          if ( v36 > v48 || *v49 )
LABEL_65:
            v42 = 0;
          else
            v42 = 1;
        }
        if ( v35 && v42 )
        {
          v43 = 1;
          goto LABEL_40;
        }
LABEL_77:
        v43 = 0;
LABEL_40:
        SHUnlockShared(v30);
        if ( v43 )
        {
LABEL_41:
          v12 = (WPARAM)hData;
          goto LABEL_42;
        }
LABEL_79:
        SHFreeShared(v28, v27);
        goto LABEL_42;
      }
      v35 = 0;
    }
    v36 = 2;
    goto LABEL_36;
  }
LABEL_49:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(
      Microsoft_Windows_Shell_CoreHandle,
      &Shell32_SHChangeNotify_SendNotification_NotifyThread_Stop);
}
