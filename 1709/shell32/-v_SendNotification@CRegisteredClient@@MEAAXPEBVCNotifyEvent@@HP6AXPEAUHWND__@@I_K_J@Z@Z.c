/*
 * XREFs of ?v_SendNotification@CRegisteredClient@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180035160
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180035640 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180030670 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     IDListContainerIsConsistent @ 0x180030728 (IDListContainerIsConsistent.c)
 *     ?PendingCallbacks@CChangeNotify@@QEAAXPEAUHWND__@@H@Z @ 0x18003C268 (-PendingCallbacks@CChangeNotify@@QEAAXPEAUHWND__@@H@Z.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x180112930 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0qq @ 0x1801D7334 (McTemplateU0qq.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180488930 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

void __fastcall CRegisteredClient::v_SendNotification(
        CRegisteredClient *this,
        const struct CNotifyEvent *a2,
        int a3,
        void (*a4)(HWND, unsigned int, unsigned __int64, __int64))
{
  void (*lpResultCallBack)(HWND, unsigned int, unsigned __int64, __int64); // r15
  int v5; // r13d
  int v8; // ebp
  DWORD v9; // r12d
  __int64 v10; // rsi
  _QWORD *v11; // rax
  __int64 v12; // rcx
  _QWORD *dwData; // rbx
  DWORD v14; // esi
  void *v15; // r8
  void *v16; // rdx
  int v17; // r14d
  _WORD *v18; // rcx
  unsigned int v19; // r15d
  unsigned int v20; // eax
  unsigned int v21; // r13d
  _WORD *v22; // rcx
  unsigned int v23; // eax
  DWORD v24; // eax
  DWORD v25; // r12d
  HANDLE v26; // rax
  void *v27; // rbp
  _DWORD *v28; // rax
  _DWORD *v29; // rsi
  char *v30; // rbp
  DWORD v31; // r12d
  _DWORD *v32; // rax
  BOOL v33; // r11d
  _DWORD *v34; // rsi
  int v35; // eax
  unsigned int v36; // edx
  int v37; // ebp
  const struct _ITEMIDLIST_RELATIVE *v38; // r10
  unsigned int v39; // edx
  _WORD *v40; // r8
  unsigned int v41; // ecx
  unsigned int v42; // r9d
  BOOL IsConsistent; // eax
  int v44; // ebp
  UINT v45; // edx
  int v46; // eax
  __int64 v47; // rcx
  unsigned int v48; // edx
  int v49; // [rsp+34h] [rbp-74h]
  int v50; // [rsp+38h] [rbp-70h]
  HANDLE v51; // [rsp+40h] [rbp-68h]
  HANDLE v52; // [rsp+48h] [rbp-60h]
  void *Src; // [rsp+50h] [rbp-58h]
  void *v54; // [rsp+58h] [rbp-50h]
  DWORD dwProcessId; // [rsp+B0h] [rbp+8h]

  lpResultCallBack = a4;
  v5 = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0qq(
      this,
      &Shell32_SHChangeNotify_SendNotification_NotifyThread_Start,
      *(unsigned int *)a2,
      *((unsigned int *)this + 20));
  v8 = *((_DWORD *)this + 20);
  v9 = *((_DWORD *)this + 22);
  v10 = *((_QWORD *)this + 6);
  v49 = v8;
  dwProcessId = v9;
  v11 = operator new(0x18uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  dwData = v11;
  if ( v11 )
  {
    *v11 = 0LL;
    v11[1] = 0LL;
    v11[2] = 0LL;
  }
  else
  {
    dwData = 0LL;
  }
  if ( dwData )
  {
    dwData[2] = v10;
    v14 = v9;
    *((_DWORD *)dwData + 2) = v9;
    *((_DWORD *)dwData + 3) = v8;
    v15 = (void *)*((_QWORD *)a2 + 2);
    v16 = (void *)*((_QWORD *)a2 + 1);
    v50 = *((_DWORD *)a2 + 6);
    v54 = v15;
    Src = v16;
    v52 = 0LL;
    v17 = *(_DWORD *)a2 & 0x7FFFFFFF;
    if ( v17 && ((v17 - 1) & v17) != 0 )
      goto LABEL_44;
    v18 = v16;
    v19 = 0;
    if ( v16 )
    {
      v19 = 2;
      do
      {
        if ( !*v18 )
          break;
        v19 += (unsigned __int16)*v18;
        v18 = (_WORD *)((char *)v18 + (unsigned __int16)*v18);
      }
      while ( v18 );
    }
    v20 = (v19 + 7) & 0xFFFFFFF8;
    v21 = 0;
    v22 = v15;
    if ( v15 )
    {
      v21 = 2;
      do
      {
        if ( !*v22 )
          break;
        v21 += (unsigned __int16)*v22;
        v22 = (_WORD *)((char *)v22 + (unsigned __int16)*v22);
      }
      while ( v22 );
      v20 = (v19 + 7) & 0xFFFFFFF8;
    }
    v23 = v20 + 48;
    v12 = 0xFFFFFFFFLL;
    if ( v23 < 0x30
      || (v12 = v23, v24 = v23 + v21, (unsigned int)v12 + v21 < (unsigned int)v12)
      || (v25 = v24, v26 = SHAllocShared(0LL, v24, v14), v51 = v26, (v27 = v26) == 0LL) )
    {
LABEL_43:
      lpResultCallBack = a4;
      v5 = a3;
LABEL_44:
      *dwData = v52;
      if ( *(_DWORD *)a2 == 0x4000000 && !*((_QWORD *)a2 + 1) )
        MicrosoftTelemetryAssertTriggeredNoArgs();
      if ( !*dwData )
      {
        CZeroInitNew::operator delete(dwData);
        dwData = 0LL;
      }
      if ( dwData )
      {
        if ( v5 )
          CChangeNotify::PendingCallbacks(*((CChangeNotify **)this + 6), *((HWND *)this + 3), 1);
        ++*((_DWORD *)this + 25);
        v45 = 1040;
        if ( *((_DWORD *)this + 24) )
          v45 = *((_DWORD *)this + 24);
        if ( !SendMessageCallbackW(
                *((HWND *)this + 3),
                v45,
                *dwData,
                *((unsigned int *)this + 22),
                (SENDASYNCPROC)lpResultCallBack,
                (ULONG_PTR)dwData) )
        {
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD *, _QWORD))lpResultCallBack)(
            *((_QWORD *)this + 3),
            0LL,
            dwData,
            0LL);
          if ( !IsWindow(*((HWND *)this + 3)) )
            *((_DWORD *)this + 10) = 1;
        }
      }
      goto LABEL_53;
    }
    v28 = (_DWORD *)SHLockSharedEx(v26, v14, 1LL);
    v29 = v28;
    if ( !v28 )
    {
      v31 = dwProcessId;
      goto LABEL_41;
    }
    v28[1] = v25;
    v30 = (char *)(v28 + 12);
    v31 = dwProcessId;
    v28[2] = 48;
    *v28 = -86050082;
    v28[8] = v49;
    v28[5] = v50;
    v28[3] = v17;
    v28[4] = 0;
    v28[9] = dwProcessId;
    v28[10] = GetCurrentThreadId();
    if ( Src )
    {
      v29[6] = 48;
      memcpy_0(v30, Src, v19);
      v30 += (v19 + 7) & 0xFFFFFFF8;
    }
    if ( v54 )
    {
      v29[7] = (_DWORD)v30 - (_DWORD)v29;
      memcpy_0(v30, v54, v21);
    }
    SHUnlockShared(v29);
    v32 = (_DWORD *)SHLockSharedEx(v51, dwProcessId, 0LL);
    v33 = 0;
    v34 = v32;
    if ( !v32 )
      goto LABEL_40;
    if ( *v32 == -86050082 )
    {
      v35 = v32[3];
      if ( (!v35 || ((v35 - 1) & v35) == 0) && v34[2] == 48 )
      {
        v36 = v34[1];
        if ( v36 >= 0x30 )
        {
          v37 = 1;
          v38 = 0LL;
          if ( v34[6] )
          {
            if ( v34[6] != 48 )
              goto LABEL_68;
            if ( v36 <= 0x30 )
              goto LABEL_68;
            v38 = (const struct _ITEMIDLIST_RELATIVE *)(v34 + 12);
            v39 = v36 - 48;
            v40 = v34 + 12;
            v41 = 2;
            if ( v39 < 2 )
              goto LABEL_68;
            do
            {
              if ( *v40 < 2u )
                break;
              v42 = (unsigned __int16)*v40;
              if ( v42 > v39 - v41 )
                break;
              v41 += v42;
              v40 = (_WORD *)((char *)v40 + (unsigned __int16)*v40);
            }
            while ( v41 <= v39 );
            if ( v41 > v39 || (v37 = 1, *v40) )
LABEL_68:
              v37 = 0;
          }
          IsConsistent = 1;
          if ( !v34[7] )
          {
LABEL_37:
            if ( v37 )
            {
              v44 = 1;
              if ( IsConsistent )
                goto LABEL_39;
            }
            goto LABEL_66;
          }
          if ( v37 )
          {
            v46 = ILGetSizeAndDepth(v38, 0LL);
            v47 = (unsigned int)v34[7];
            if ( v47 == ((v46 + 7) & 0xFFFFFFF8) + 48LL && (v48 = v34[1], (unsigned int)v47 < v48) )
            {
              IsConsistent = IDListContainerIsConsistent((LPCITEMIDLIST)((char *)v34 + v47), v48 - v47);
              v33 = 0;
            }
            else
            {
              IsConsistent = v33;
            }
            goto LABEL_37;
          }
        }
      }
    }
LABEL_66:
    v44 = v33;
LABEL_39:
    SHUnlockShared(v34);
    if ( v44 )
    {
LABEL_40:
      v52 = v51;
      v27 = 0LL;
      goto LABEL_41;
    }
    v27 = v51;
LABEL_41:
    if ( v27 )
      SHFreeShared(v27, v31);
    goto LABEL_43;
  }
LABEL_53:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v12, &Shell32_SHChangeNotify_SendNotification_NotifyThread_Stop);
}
