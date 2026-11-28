/*
 * XREFs of ?v_SendNotification@CRegisteredClient@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180058390
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180056DF0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?PendingCallbacks@CChangeNotify@@QEAAXPEAUHWND__@@H@Z @ 0x18005EF24 (-PendingCallbacks@CChangeNotify@@QEAAXPEAUHWND__@@H@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x180112290 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     Template_qq @ 0x1801D5D10 (Template_qq.c)
 */

void __fastcall CRegisteredClient::v_SendNotification(
        CRegisteredClient *this,
        const struct CNotifyEvent *a2,
        int a3,
        void (*a4)(HWND, unsigned int, unsigned __int64, __int64))
{
  CRegisteredClient *v5; // r14
  int v6; // esi
  DWORD v7; // r13d
  WPARAM v8; // rdi
  WPARAM *v9; // rax
  __int64 v10; // rcx
  WPARAM *v11; // r15
  DWORD v12; // edi
  WPARAM v13; // rbp
  void *v14; // rcx
  const void *v15; // r12
  int v16; // r13d
  unsigned __int16 *v17; // rdx
  unsigned int v18; // ebx
  unsigned __int16 v19; // ax
  unsigned int v20; // esi
  unsigned __int16 *v21; // rdx
  unsigned int v22; // r15d
  unsigned int v23; // eax
  DWORD v24; // r14d
  HANDLE v25; // rax
  _DWORD *v26; // rax
  _DWORD *v27; // rdi
  char *v28; // rbp
  DWORD v29; // r13d
  void *v30; // rsi
  unsigned int *v31; // rax
  unsigned int *v32; // r11
  unsigned int v33; // edx
  unsigned int v34; // ebx
  unsigned int v35; // eax
  unsigned __int16 *v36; // rdi
  int v37; // r9d
  unsigned int v38; // r14d
  unsigned int v39; // r10d
  unsigned int v40; // edx
  unsigned __int16 *v41; // r8
  unsigned __int16 v42; // cx
  __int64 v43; // rcx
  int v44; // eax
  int v45; // ebx
  UINT v46; // edx
  unsigned __int16 v47; // cx
  int v48; // r8d
  unsigned __int16 v49; // dx
  unsigned int v50; // ebx
  unsigned __int16 *v51; // rdx
  unsigned __int16 v52; // cx
  DWORD dwProcessId; // [rsp+30h] [rbp-68h]
  int v54; // [rsp+34h] [rbp-64h]
  int v55; // [rsp+38h] [rbp-60h]
  void *Src; // [rsp+40h] [rbp-58h]
  HANDLE hData; // [rsp+48h] [rbp-50h]
  WPARAM *dwData; // [rsp+50h] [rbp-48h]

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
  v54 = v6;
  dwProcessId = v7;
  v9 = (WPARAM *)operator new(0x18uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  dwData = v9;
  v11 = v9;
  if ( v9 )
  {
    v9[2] = v8;
    v12 = v7;
    v13 = 0LL;
    v9[1] = 0LL;
    *((_DWORD *)v9 + 2) = v7;
    *((_DWORD *)v9 + 3) = v6;
    *v9 = 0LL;
    v14 = (void *)*((_QWORD *)a2 + 2);
    v15 = (const void *)*((_QWORD *)a2 + 1);
    v55 = *((_DWORD *)a2 + 6);
    Src = v14;
    v16 = *(_DWORD *)a2 & 0x7FFFFFFF;
    if ( v16 && ((v16 - 1) & v16) != 0 )
    {
      *v9 = 0LL;
      goto LABEL_73;
    }
    v17 = (unsigned __int16 *)*((_QWORD *)a2 + 1);
    v18 = 0;
    if ( v15 )
    {
      v18 = 2;
      do
      {
        v19 = *v17;
        if ( !*v17 )
          break;
        v18 += v19;
        v17 = (unsigned __int16 *)((char *)v17 + v19);
      }
      while ( v17 );
    }
    v20 = (v18 + 7) & 0xFFFFFFF8;
    v21 = (unsigned __int16 *)v14;
    v22 = 0;
    if ( v14 )
    {
      v22 = 2;
      do
      {
        v47 = *v21;
        if ( !*v21 )
          break;
        v22 += v47;
        v21 = (unsigned __int16 *)((char *)v21 + v47);
      }
      while ( v21 );
    }
    v23 = v20 + 48;
    if ( v20 >= 0xFFFFFFD0 )
    {
LABEL_43:
      v11 = dwData;
      *dwData = v13;
      if ( v13 )
      {
        if ( a3 )
          CChangeNotify::PendingCallbacks(*((CChangeNotify **)v5 + 6), *((HWND *)v5 + 3), 1);
        ++*((_DWORD *)v5 + 25);
        v46 = *((_DWORD *)v5 + 24);
        if ( !v46 )
          v46 = 1040;
        if ( !SendMessageCallbackW(
                *((HWND *)v5 + 3),
                v46,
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
LABEL_73:
      CZeroInitNew::operator delete(v11);
      goto LABEL_49;
    }
    v24 = v22 + v23;
    if ( v22 + v23 < v23 || (v25 = SHAllocShared(0LL, v24, v12), (hData = v25) == 0LL) )
    {
LABEL_42:
      v5 = this;
      goto LABEL_43;
    }
    v26 = (_DWORD *)SHLockSharedEx(v25, v12, 1LL);
    v27 = v26;
    if ( !v26 )
    {
      v30 = hData;
      v29 = dwProcessId;
      goto LABEL_78;
    }
    v28 = (char *)(v26 + 12);
    v26[1] = v24;
    v26[2] = 48;
    *v26 = -86050082;
    v26[8] = v54;
    v26[3] = v16;
    v29 = dwProcessId;
    v26[5] = v55;
    v26[4] = 0;
    v26[9] = dwProcessId;
    v26[10] = GetCurrentThreadId();
    if ( v15 )
    {
      v27[6] = 48;
      memcpy_0(v28, v15, v18);
      v28 += v20;
    }
    if ( Src )
    {
      v27[7] = (_DWORD)v28 - (_DWORD)v27;
      memcpy_0(v28, Src, v22);
    }
    SHUnlockShared(v27);
    v30 = hData;
    v31 = (unsigned int *)SHLockSharedEx(hData, dwProcessId, 0LL);
    v32 = v31;
    if ( !v31 )
      goto LABEL_41;
    if ( *v31 != -86050082
      || (v33 = v31[3]) != 0 && ((v33 - 1) & v33) != 0
      || v31[2] != 48
      || (v34 = v31[1], v34 < 0x30) )
    {
      v13 = 0LL;
      goto LABEL_76;
    }
    v35 = v31[6];
    v13 = 0LL;
    v36 = 0LL;
    v37 = 1;
    if ( v35 )
    {
      if ( v35 == 48 && v34 > 0x30 )
      {
        v38 = 2;
        v39 = v34 - 48;
        v36 = (unsigned __int16 *)(v32 + 12);
        v40 = 2;
        v41 = (unsigned __int16 *)(v32 + 12);
        if ( v34 - 48 < 2 )
          goto LABEL_74;
        while ( 1 )
        {
          v42 = *v41;
          if ( *v41 < 2u || v42 > v39 - v40 )
            break;
          v40 += v42;
          v41 = (unsigned __int16 *)((char *)v41 + v42);
          if ( v40 > v39 )
            goto LABEL_74;
        }
        if ( v40 > v39 || *v41 )
LABEL_74:
          v37 = 0;
        else
          v37 = 1;
LABEL_36:
        v43 = v32[7];
        v44 = 1;
        if ( (_DWORD)v43 )
        {
          if ( !v37 )
            goto LABEL_76;
          v48 = 0;
          if ( v36 )
          {
            v48 = 2;
            do
            {
              v49 = *v36;
              if ( !*v36 )
                break;
              v48 += v49;
              v36 = (unsigned __int16 *)((char *)v36 + v49);
            }
            while ( v36 );
          }
          if ( v43 != ((v48 + 7) & 0xFFFFFFF8) + 48LL )
            goto LABEL_66;
          if ( (unsigned int)v43 >= v34 )
            goto LABEL_66;
          v50 = v34 - v43;
          v51 = (unsigned __int16 *)((char *)v32 + v43);
          if ( v50 < 2 )
            goto LABEL_66;
          while ( 1 )
          {
            v52 = *v51;
            if ( *v51 < 2u || v52 > v50 - v38 )
              break;
            v38 += v52;
            v51 = (unsigned __int16 *)((char *)v51 + v52);
            if ( v38 > v50 )
              goto LABEL_66;
          }
          if ( v38 > v50 || *v51 )
LABEL_66:
            v44 = 0;
          else
            v44 = 1;
        }
        if ( v37 && v44 )
        {
          v45 = 1;
          goto LABEL_40;
        }
LABEL_76:
        v45 = 0;
LABEL_40:
        SHUnlockShared(v32);
        if ( v45 )
        {
LABEL_41:
          v13 = (WPARAM)hData;
          goto LABEL_42;
        }
LABEL_78:
        SHFreeShared(v30, v29);
        goto LABEL_42;
      }
      v37 = 0;
    }
    v38 = 2;
    goto LABEL_36;
  }
LABEL_49:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v10, &Shell32_SHChangeNotify_SendNotification_NotifyThread_Stop);
}
