/*
 * XREFs of ?v_SendNotification@CRegisteredClient@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x1800E4C60
 * Callers:
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x1800E6510 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?PendingCallbacks@CChangeNotify@@QEAAXPEAUHWND__@@H@Z @ 0x1800EA1F8 (-PendingCallbacks@CChangeNotify@@QEAAXPEAUHWND__@@H@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     Template_qq @ 0x18028E614 (Template_qq.c)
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
  WPARAM *v9; // rax
  __int64 v10; // rcx
  WPARAM *v11; // r14
  WPARAM v12; // r12
  void *v13; // rcx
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
  void *v24; // rbp
  _DWORD *v25; // rax
  _DWORD *v26; // rbx
  char *v27; // rbp
  DWORD v28; // r15d
  unsigned int *v29; // rax
  unsigned int *v30; // rbx
  unsigned int v31; // edx
  unsigned int v32; // r11d
  unsigned int v33; // eax
  int v34; // r9d
  unsigned __int16 *v35; // rdi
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
  void *v54; // [rsp+40h] [rbp-58h]
  void *Src; // [rsp+48h] [rbp-50h]
  HANDLE hData; // [rsp+50h] [rbp-48h]
  WPARAM *dwData; // [rsp+58h] [rbp-40h]

  v5 = this;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_qq(
      this,
      &Shell32_SHChangeNotify_SendNotification_NotifyThread_Start,
      *(unsigned int *)a2,
      *((unsigned int *)this + 20));
  v6 = *((_DWORD *)v5 + 20);
  v7 = *((_DWORD *)v5 + 22);
  v8 = *((_QWORD *)v5 + 6);
  v52 = v6;
  dwProcessId = v7;
  v9 = (WPARAM *)operator new(0x18uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  dwData = v9;
  v11 = v9;
  if ( v9 )
  {
    v9[2] = v8;
    v12 = 0LL;
    v9[1] = 0LL;
    *((_DWORD *)v9 + 2) = v7;
    *((_DWORD *)v9 + 3) = v6;
    *v9 = 0LL;
    v13 = (void *)*((_QWORD *)a2 + 2);
    v53 = *((_DWORD *)a2 + 6);
    v54 = v13;
    Src = (void *)*((_QWORD *)a2 + 1);
    v14 = *(_DWORD *)a2 & 0x7FFFFFFF;
    if ( v14 && ((v14 - 1) & v14) != 0 )
    {
      *v9 = 0LL;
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
      v13 = (void *)*((_QWORD *)a2 + 2);
    }
    v18 = (unsigned __int16 *)v13;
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
LABEL_44:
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
        goto LABEL_50;
      }
LABEL_74:
      CZeroInitNew::operator delete(v11);
      goto LABEL_50;
    }
    v22 = v20 + v21;
    if ( v20 + v21 < v21 || (v23 = SHAllocShared(0LL, v22, v7), hData = v23, (v24 = v23) == 0LL) )
    {
LABEL_43:
      v5 = this;
      goto LABEL_44;
    }
    v25 = (_DWORD *)SHLockSharedEx(v23, dwProcessId, 1LL);
    v26 = v25;
    if ( !v25 )
    {
      v28 = dwProcessId;
      goto LABEL_78;
    }
    v25[1] = v22;
    v27 = (char *)(v25 + 12);
    v28 = dwProcessId;
    v25[2] = 48;
    *v25 = -86050082;
    v25[8] = v52;
    v25[5] = v53;
    v25[3] = v14;
    v25[4] = 0;
    v25[9] = dwProcessId;
    v25[10] = GetCurrentThreadId();
    if ( Src )
    {
      v26[6] = 48;
      memcpy_0(v27, Src, v16);
      v27 += v19;
    }
    if ( v54 )
    {
      v26[7] = (_DWORD)v27 - (_DWORD)v26;
      memcpy_0(v27, v54, v20);
    }
    SHUnlockShared(v26);
    v24 = hData;
    v29 = (unsigned int *)SHLockSharedEx(hData, dwProcessId, 0LL);
    v30 = v29;
    if ( !v29 )
      goto LABEL_42;
    if ( *v29 != -86050082 )
      goto LABEL_76;
    v31 = v29[3];
    if ( v31 )
    {
      if ( ((v31 - 1) & v31) != 0 )
        goto LABEL_76;
    }
    if ( v29[2] != 48 )
      goto LABEL_76;
    v32 = v29[1];
    if ( v32 < 0x30 )
      goto LABEL_76;
    v33 = v29[6];
    v34 = 1;
    v35 = 0LL;
    if ( v33 )
    {
      if ( v33 == 48 && v32 > 0x30 )
      {
        v36 = 2;
        v37 = v32 - 48;
        v35 = (unsigned __int16 *)(v30 + 12);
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
          v34 = 0;
        else
          v34 = 1;
LABEL_37:
        v41 = v30[7];
        v42 = 1;
        if ( (_DWORD)v41 )
        {
          if ( !v34 )
            goto LABEL_76;
          v46 = 0;
          if ( v35 )
          {
            v46 = 2;
            do
            {
              v47 = *v35;
              if ( !*v35 )
                break;
              v46 += v47;
              v35 = (unsigned __int16 *)((char *)v35 + v47);
            }
            while ( v35 );
          }
          if ( v41 != ((v46 + 7) & 0xFFFFFFF8) + 48LL )
            goto LABEL_67;
          if ( (unsigned int)v41 >= v32 )
            goto LABEL_67;
          v48 = v32 - v41;
          v49 = (unsigned __int16 *)((char *)v30 + v41);
          if ( v48 < 2 )
            goto LABEL_67;
          while ( 1 )
          {
            v50 = *v49;
            if ( *v49 < 2u || v50 > v48 - v36 )
              break;
            v36 += v50;
            v49 = (unsigned __int16 *)((char *)v49 + v50);
            if ( v36 > v48 )
              goto LABEL_67;
          }
          if ( v36 > v48 || *v49 )
LABEL_67:
            v42 = 0;
          else
            v42 = 1;
        }
        if ( v34 && v42 )
        {
          v43 = 1;
          goto LABEL_41;
        }
LABEL_76:
        v43 = 0;
LABEL_41:
        SHUnlockShared(v30);
        if ( v43 )
        {
LABEL_42:
          v12 = (WPARAM)hData;
          goto LABEL_43;
        }
LABEL_78:
        SHFreeShared(v24, v28);
        goto LABEL_43;
      }
      v34 = 0;
    }
    v36 = 2;
    goto LABEL_37;
  }
LABEL_50:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v10, &Shell32_SHChangeNotify_SendNotification_NotifyThread_Stop);
}
