/*
 * XREFs of ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x18005B690
 * Callers:
 *     ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x18009B200 (-s_ThreadProc@CChangeNotify@@SAKPEAX@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x18001CA4C (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     SHCreateItemFromIDList @ 0x180045840 (SHCreateItemFromIDList.c)
 *     ?v_CreateEvent@FileSystemInterruptSource@@MEAAXPEBG@Z @ 0x1800578C0 (-v_CreateEvent@FileSystemInterruptSource@@MEAAXPEBG@Z.c)
 *     ??_GFileSystemInterruptSource@@MEAAPEAXI@Z @ 0x1800580F0 (--_GFileSystemInterruptSource@@MEAAPEAXI@Z.c)
 *     ?_SignalInterrupt@CChangeNotify@@AEAAXPEAX@Z @ 0x18005BDE0 (-_SignalInterrupt@CChangeNotify@@AEAAXPEAX@Z.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     DPA_InsertPtr @ 0x1800A38E0 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800A9750 (DPA_Create.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     ?_SetAttempt@LegacyInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x180108168 (-_SetAttempt@LegacyInterruptSource@@IEAAXW4ATTEMPT@1@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180112290 (memcpy_0.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??_GCMsgWaitForManyObjects@@AEAAPEAXI@Z @ 0x18023BB20 (--_GCMsgWaitForManyObjects@@AEAAPEAXI@Z.c)
 *     ?Initialize@CWaitTask@@QEAAJPEAXKPEBQEAXPEAPEAXPEAK@Z @ 0x18023C43C (-Initialize@CWaitTask@@QEAAJPEAXKPEBQEAXPEAPEAXPEAK@Z.c)
 *     ?_EnsureScheduler@CMsgWaitForManyObjects@@AEAAJXZ @ 0x18023CD40 (-_EnsureScheduler@CMsgWaitForManyObjects@@AEAAJXZ.c)
 */

void __fastcall CChangeNotify::_MessagePump(CChangeNotify *this)
{
  HDPA v2; // rbx
  HANDLE ProcessHeap; // rax
  unsigned __int128 v4; // rax
  unsigned __int64 v5; // r8
  _QWORD *v6; // rax
  __int64 v7; // r9
  char *v8; // r14
  _QWORD *v9; // rdi
  unsigned __int64 v10; // r13
  unsigned __int64 v11; // r12
  volatile signed __int32 *v12; // rbx
  int v13; // r15d
  volatile signed __int32 **v14; // rax
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // r15
  unsigned __int64 v18; // r12
  unsigned int v19; // edi
  __int64 v20; // rax
  void **v21; // rbx
  __int64 (__fastcall *v22)(LegacyInterruptSource *, int, void **); // rax
  unsigned int v23; // edi
  __int64 v24; // rcx
  __int64 (__fastcall *v25)(LegacyInterruptSource *, int, void **); // rax
  void *v26; // r8
  unsigned int v27; // r15d
  __int64 v28; // rdi
  volatile signed __int32 *v29; // rcx
  unsigned int v30; // r13d
  unsigned int v31; // ecx
  char *v32; // rdi
  CMsgWaitForManyObjects *v33; // r12
  void *v34; // rcx
  int Error; // esi
  __int64 v36; // rax
  int v37; // ecx
  int v38; // r14d
  CMsgWaitForManyObjects *v39; // rbx
  unsigned int v40; // r14d
  void *const *v41; // r12
  __int64 v42; // rdi
  __int64 v43; // rdi
  __int64 v44; // rdi
  unsigned int v45; // eax
  CChangeNotify *v46; // rdi
  unsigned int v47; // eax
  PVOID Ptr; // rax
  void (__fastcall *v49)(FileSystemInterruptSource *, LPCWSTR); // rax
  FileSystemInterruptSource *(__fastcall *v50)(FileSystemInterruptSource *, char); // rax
  HANDLE EventW; // rax
  unsigned int v52; // eax
  unsigned int v53; // ecx
  CWaitTask *v54; // rcx
  HANDLE v55; // rax
  HDPA hdpa; // [rsp+40h] [rbp-71h] BYREF
  unsigned int v57; // [rsp+48h] [rbp-69h]
  char *v58; // [rsp+50h] [rbp-61h]
  unsigned int v59; // [rsp+58h] [rbp-59h] BYREF
  CMsgWaitForManyObjects *v60; // [rsp+60h] [rbp-51h]
  char *v61; // [rsp+68h] [rbp-49h]
  const void **v62; // [rsp+70h] [rbp-41h]
  CChangeNotify *v63; // [rsp+78h] [rbp-39h]
  void *v64; // [rsp+80h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+88h] [rbp-29h] BYREF
  void *v66; // [rsp+90h] [rbp-21h] BYREF
  LPMALLOC ppMalloc[3]; // [rsp+98h] [rbp-19h] BYREF
  tagMSG Msg; // [rsp+B0h] [rbp-1h] BYREF

  v63 = this;
  hdpa = g_pfn_DPA_Create(50);
  v2 = hdpa;
  if ( !hdpa )
    goto LABEL_163;
  ProcessHeap = GetProcessHeap();
  *(_QWORD *)&v4 = HeapAlloc(ProcessHeap, 8u, 0x240uLL);
  v60 = (CMsgWaitForManyObjects *)v4;
  if ( !(_QWORD)v4 )
    goto LABEL_162;
  *(_DWORD *)v4 = 1;
  *(_QWORD *)(v4 + 568) = 0LL;
  v6 = (_QWORD *)((char *)this + 64);
  v61 = (char *)this + 64;
  v62 = (const void **)((char *)v2 + 8);
  while ( 2 )
  {
    v7 = 4294967294LL;
    v57 = 0;
    while ( 2 )
    {
      v8 = 0LL;
      *(_DWORD *)v2 = 0;
      v58 = 0LL;
      v9 = 0LL;
      v10 = 0LL;
      v11 = 0LL;
      while ( v9 )
      {
        v9 = (_QWORD *)*v9;
LABEL_8:
        if ( !v9 )
          goto LABEL_38;
        v12 = (volatile signed __int32 *)v9[1];
        if ( v12 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD, unsigned __int64, __int64))(*(_QWORD *)v12 + 8LL))(
            v9[1],
            *((_QWORD *)&v4 + 1),
            v5,
            4294967294LL);
          v7 = 4294967294LL;
        }
        v13 = 0;
        if ( v10 != v11 )
          goto LABEL_12;
        v5 = v10 + 1;
        v13 = -2147024774;
        if ( v10 + 1 <= 0xFFFFFFFE )
        {
          v13 = 0;
          if ( v5 > v11 )
          {
            v4 = v11 * (unsigned __int128)2uLL;
            ppMalloc[1] = *((LPMALLOC *)&v4 + 1);
            v15 = 2 * v11;
            if ( !is_mul_ok(v11, 2uLL) )
            {
              v13 = -2147024362;
              goto LABEL_15;
            }
            if ( (unsigned __int64)v4 - v11 > 0x1000 )
              v15 = v11 + 4096;
            v16 = v15;
            if ( v5 > v15 )
              v16 = v10 + 1;
            if ( v16 > 0xFFFFFFFE )
            {
              v15 = 4294967294LL;
            }
            else if ( v5 > v15 )
            {
              v15 = v10 + 1;
            }
            v4 = v15 * (unsigned __int128)8uLL;
            ppMalloc[2] = *((LPMALLOC *)&v4 + 1);
            v17 = 8 * v15;
            if ( is_mul_ok(v15, 8uLL) )
            {
              v8 = (char *)CoTaskMemRealloc(v8, v4);
              if ( !v8 )
              {
                v8 = v58;
                v13 = -2147024882;
                goto LABEL_15;
              }
              if ( CoGetMalloc(1u, ppMalloc) >= 0 )
              {
                v18 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc[0]->lpVtbl[2].QueryInterface)(ppMalloc[0], v8);
                ((void (__fastcall *)(LPMALLOC))ppMalloc[0]->lpVtbl->Release)(ppMalloc[0]);
                if ( v18 > v17 )
                  memset_0(&v8[v17], 0, v18 - v17);
              }
              v13 = 0;
              v58 = v8;
              v11 = v15;
            }
            else
            {
              v13 = -2147024362;
            }
          }
        }
        if ( v13 >= 0 )
        {
LABEL_12:
          v14 = (volatile signed __int32 **)&v8[8 * v10++];
          if ( v14 )
          {
            *v14 = v12;
            if ( !v12 )
              goto LABEL_18;
            (*(void (__fastcall **)(volatile signed __int32 *, _QWORD, unsigned __int64, __int64))(*(_QWORD *)v12 + 8LL))(
              v12,
              *((_QWORD *)&v4 + 1),
              v5,
              v7);
          }
        }
LABEL_15:
        if ( v12 )
        {
          *(_QWORD *)&v4 = *(_QWORD *)(*(_QWORD *)v12 + 16LL);
          if ( (__int64 (__fastcall *)(LegacyInterruptSource *))v4 == LegacyInterruptSource::Release )
          {
            if ( _InterlockedExchangeAdd(v12 + 24, 0xFFFFFFFF) == 1 )
            {
              v50 = *(FileSystemInterruptSource *(__fastcall **)(FileSystemInterruptSource *, char))(*(_QWORD *)v12 + 96LL);
              if ( v50 == FileSystemInterruptSource::`scalar deleting destructor' )
                FileSystemInterruptSource::`scalar deleting destructor'((FileSystemInterruptSource *)v12, 1);
              else
                ((void (__fastcall *)(volatile signed __int32 *, __int64, unsigned __int64, __int64))v50)(
                  v12,
                  1LL,
                  v5,
                  v7);
            }
          }
          else
          {
            ((void (__fastcall *)(volatile signed __int32 *, _QWORD, unsigned __int64, __int64))v4)(
              v12,
              *((_QWORD *)&v4 + 1),
              v5,
              v7);
          }
        }
LABEL_18:
        if ( v13 < 0 )
          goto LABEL_119;
        v6 = v61;
        v7 = 4294967294LL;
      }
      if ( v6 )
      {
        v9 = (_QWORD *)*v6;
        goto LABEL_8;
      }
LABEL_38:
      v19 = 0;
      *((_QWORD *)&v4 + 1) = LegacyInterruptSource::GetEvent;
      if ( v10 )
      {
        v20 = 0LL;
        do
        {
          v21 = *(void ***)&v8[8 * v20];
          v22 = (__int64 (__fastcall *)(LegacyInterruptSource *, int, void **))*((_QWORD *)*v21 + 4);
          if ( v22 == LegacyInterruptSource::GetEvent )
          {
            v66 = 0LL;
            if ( *((_DWORD *)v21 + 17) && v21[9] )
            {
              v66 = v21[9];
            }
            else if ( !*((_DWORD *)v21 + 16) && *((_DWORD *)v21 + 10) )
            {
              if ( v21[7] == (void *)-1LL && !*((_DWORD *)v21 + 4) )
              {
                if ( v21[4]
                  || SHCreateItemFromIDList((LPCITEMIDLIST)v21[3], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v21 + 4) >= 0 )
                {
                  if ( (*(int (__fastcall **)(void *, __int64, LPVOID *, __int64))(*(_QWORD *)v21[4] + 40LL))(
                         v21[4],
                         2147844096LL,
                         &pv,
                         v7) < 0 )
                  {
                    LegacyInterruptSource::_SetAttempt(v21, 1LL);
                  }
                  else
                  {
                    v49 = (void (__fastcall *)(FileSystemInterruptSource *, LPCWSTR))*((_QWORD *)*v21 + 16);
                    if ( v49 == FileSystemInterruptSource::v_CreateEvent )
                      FileSystemInterruptSource::v_CreateEvent((FileSystemInterruptSource *)v21, (LPCWSTR)pv);
                    else
                      v49((FileSystemInterruptSource *)v21, (LPCWSTR)pv);
                    CoTaskMemFree(pv);
                  }
                }
                *((_QWORD *)&v4 + 1) = LegacyInterruptSource::GetEvent;
              }
              if ( (char *)v21[7] - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
                v66 = v21[7];
            }
          }
          else
          {
            ((void (__fastcall *)(void **, _QWORD, void **, __int64))v22)(v21, 0LL, &v66, v7);
            *((_QWORD *)&v4 + 1) = LegacyInterruptSource::GetEvent;
          }
          v20 = ++v19;
        }
        while ( v19 < v10 );
      }
      v23 = 0;
      if ( !v10 )
      {
LABEL_119:
        v2 = hdpa;
        goto LABEL_59;
      }
      v2 = hdpa;
      *(_QWORD *)&v4 = 0LL;
      do
      {
        v24 = *(_QWORD *)&v8[8 * v4];
        v25 = *(__int64 (__fastcall **)(LegacyInterruptSource *, int, void **))(*(_QWORD *)v24 + 32LL);
        if ( v25 == LegacyInterruptSource::GetEvent )
        {
          v26 = 0LL;
          v7 = 2147500037LL;
          v64 = 0LL;
          if ( *(_DWORD *)(v24 + 68) && *(_QWORD *)(v24 + 72) )
          {
            v26 = *(void **)(v24 + 72);
            v64 = v26;
            v7 = 0LL;
          }
          else if ( !*(_DWORD *)(v24 + 64)
                 && *(_DWORD *)(v24 + 40)
                 && (unsigned __int64)(*(_QWORD *)(v24 + 56) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
          {
            v26 = *(void **)(v24 + 56);
            v64 = v26;
            v7 = 0LL;
          }
        }
        else
        {
          v52 = ((__int64 (__fastcall *)(__int64, __int64, void **, __int64))v25)(v24, 1LL, &v64, v7);
          v26 = v64;
          v7 = v52;
        }
        if ( (int)v7 >= 0 )
          DPA_InsertPtr(hdpa, 0x7FFFFFFF, v26);
        ++v23;
        *((_QWORD *)&v4 + 1) = LegacyInterruptSource::GetEvent;
        *(_QWORD *)&v4 = v23;
      }
      while ( v23 < v10 );
LABEL_59:
      v27 = *(_DWORD *)v2;
      LODWORD(v58) = *(_DWORD *)v2;
      if ( !v8 )
        goto LABEL_67;
      v28 = 0LL;
      if ( !v10 )
        goto LABEL_66;
      while ( 2 )
      {
        v29 = *(volatile signed __int32 **)&v8[8 * v28];
        if ( v29 )
        {
          *(_QWORD *)&v4 = *(_QWORD *)(*(_QWORD *)v29 + 16LL);
          if ( (__int64 (__fastcall *)(LegacyInterruptSource *))v4 != LegacyInterruptSource::Release )
            goto LABEL_134;
          if ( _InterlockedExchangeAdd(v29 + 24, 0xFFFFFFFF) != 1 )
            goto LABEL_64;
          *((_QWORD *)&v4 + 1) = 1LL;
          *(_QWORD *)&v4 = *(_QWORD *)(*(_QWORD *)v29 + 96LL);
          if ( (FileSystemInterruptSource *(__fastcall *)(FileSystemInterruptSource *, char))v4 == FileSystemInterruptSource::`scalar deleting destructor' )
            FileSystemInterruptSource::`scalar deleting destructor'((FileSystemInterruptSource *)v29, 1);
          else
LABEL_134:
            ((void (__fastcall *)(volatile signed __int32 *, _QWORD))v4)(v29, *((_QWORD *)&v4 + 1));
        }
LABEL_64:
        if ( ++v28 < v10 )
          continue;
        break;
      }
      v27 = (unsigned int)v58;
      v2 = hdpa;
LABEL_66:
      CoTaskMemFree(v8);
LABEL_67:
      v30 = -1;
      v31 = 0;
      v32 = (char *)*v62;
      if ( v27 > 0x3F )
      {
        v53 = v27 + 2 * (v27 / 0x3F);
        if ( v53 >= 0x13B )
          v31 = 5;
        else
          v31 = v53 / 0x3F;
      }
      v33 = v60;
      *((_DWORD *)v60 + 130) = v31;
      if ( !v31 || (Error = CMsgWaitForManyObjects::_EnsureScheduler(v33), Error >= 0) )
      {
        v34 = (void *)*((_QWORD *)v33 + 64);
        Error = 0;
        if ( v34 )
        {
          if ( ResetEvent(v34) )
            goto LABEL_71;
          goto LABEL_141;
        }
        EventW = CreateEventW(0LL, 1, 0, 0LL);
        *((_QWORD *)v33 + 64) = EventW;
        if ( EventW )
        {
LABEL_72:
          v36 = *((unsigned int *)v33 + 130);
          if ( (_DWORD)v36 )
            v37 = 63;
          else
            v37 = v27;
          *((_DWORD *)v33 + 1) = v37;
          memcpy_0((char *)v33 + 8 * v36 + 8, v32, 8LL * (unsigned int)(v37 - v36));
          v38 = *((_DWORD *)v33 + 130);
          *(_QWORD *)&v4 = (unsigned int)(*((_DWORD *)v33 + 1) - v38);
          v39 = v60;
          v40 = v27 + v38 - *((_DWORD *)v33 + 1);
          v41 = (void *const *)&v32[8 * v4];
          v42 = 0LL;
          do
          {
            if ( (unsigned int)v42 >= *((_DWORD *)v39 + 130) )
              break;
            v54 = (CWaitTask *)*((_QWORD *)v39 + v42 + 66);
            if ( v54 )
              goto LABEL_149;
            v55 = GetProcessHeap();
            *(_QWORD *)&v4 = HeapAlloc(v55, 8u, 0x258uLL);
            v54 = (CWaitTask *)v4;
            if ( (_QWORD)v4 )
            {
              *(_QWORD *)(v4 + 40) = 1LL;
              *(_DWORD *)(v4 + 48) = 0;
              *(_QWORD *)(v4 + 56) = 0LL;
              *(_DWORD *)(v4 + 64) = 0;
              *(_QWORD *)v4 = &CWaitTask::`vftable'{for `IRunnableTask'};
              *(_QWORD *)(v4 + 8) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
              *(_QWORD *)(v4 + 16) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
              *(_QWORD *)(v4 + 24) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
              *(_QWORD *)(v4 + 32) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
              *(_DWORD *)(v4 + 584) = -1;
            }
            else
            {
              v54 = 0LL;
            }
            *((_QWORD *)v39 + v42 + 66) = v54;
            if ( v54 )
            {
LABEL_149:
              Error = CWaitTask::Initialize(v54, *((void **)v39 + 64), v40, v41, (void **)v39 + v42 + 1, &v59);
              if ( Error >= 0 )
              {
                v40 -= v59;
                v41 += v59;
              }
            }
            else
            {
              Error = -2147024882;
            }
            v42 = (unsigned int)(v42 + 1);
          }
          while ( Error >= 0 );
          v2 = hdpa;
          v27 = (unsigned int)v58;
          v33 = v60;
        }
        else
        {
LABEL_141:
          Error = ResultFromKnownLastError();
LABEL_71:
          if ( Error >= 0 )
            goto LABEL_72;
        }
      }
      v43 = 0LL;
      if ( Error >= 0 )
      {
        while ( (unsigned int)v43 < *((_DWORD *)v33 + 130) )
        {
          LODWORD(v4) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, __int64, int))(**((_QWORD **)v33 + 71) + 24LL))(
                          *((_QWORD *)v33 + 71),
                          *((_QWORD *)v33 + v43 + 66),
                          &unk_180554FE8,
                          -1LL,
                          0x10000000);
          v43 = (unsigned int)(v43 + 1);
          Error = v4;
          if ( (v4 & 0x80000000) != 0LL )
            goto LABEL_84;
        }
        if ( Error >= 0 )
        {
          LODWORD(v4) = MsgWaitForMultipleObjectsEx(
                          *((_DWORD *)v33 + 1),
                          (const HANDLE *)v33 + 1,
                          0xFFFFFFFF,
                          0x1CFFu,
                          2u);
          v44 = (unsigned int)v4;
          if ( (_DWORD)v4 == -1 )
          {
            Error = ResultFromKnownLastError();
            if ( Error >= 0 )
              goto LABEL_82;
          }
          else if ( (_DWORD)v4 == 192 )
          {
            Error = 1;
          }
          else
          {
LABEL_82:
            v45 = *((_DWORD *)v33 + 1);
            Error = 0;
            if ( (_DWORD)v44 == v45 )
            {
              v30 = v27;
            }
            else if ( (unsigned int)v44 >= v45 )
            {
              Error = (unsigned int)v44 < 0xBF;
            }
            else
            {
              v47 = *((_DWORD *)v33 + 130);
              if ( (unsigned int)v44 < v47 )
              {
                _mm_lfence();
                v2 = hdpa;
                *((_QWORD *)&v4 + 1) = (unsigned int)(62 * v44
                                                    + *(_DWORD *)(*((_QWORD *)v33 + v44 + 66) + 584LL)
                                                    - *((_DWORD *)v33 + 130));
                v30 = DWORD2(v4) + *((_DWORD *)v33 + 1) - 1;
              }
              else
              {
                v30 = v44 - v47;
              }
            }
          }
        }
      }
LABEL_84:
      if ( *((_QWORD *)v33 + 71) )
      {
        SetEvent(*((HANDLE *)v33 + 64));
        (*(void (__fastcall **)(_QWORD, void *, __int64, __int64))(**((_QWORD **)v33 + 71) + 32LL))(
          *((_QWORD *)v33 + 71),
          &unk_180554FE8,
          -1LL,
          1LL);
      }
      if ( Error < 0 )
      {
        v7 = 4294967294LL;
        ++v57;
        v6 = v61;
        if ( v57 > 0xA )
          goto LABEL_160;
        continue;
      }
      break;
    }
    v46 = v63;
    if ( !*((_BYTE *)v63 + 100) )
    {
      SetTimer(*((HWND *)v63 + 3), 3uLL, 0x493E0u, 0LL);
      *((_BYTE *)v46 + 100) = 1;
    }
    if ( Error )
      goto LABEL_92;
    if ( v30 != v27 )
    {
      if ( v30 < v27 )
      {
        Ptr = g_pfn_DPA_GetPtr(v2, v30);
        CChangeNotify::_SignalInterrupt(v46, Ptr);
      }
LABEL_92:
      v6 = v61;
      continue;
    }
    break;
  }
  if ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
    goto LABEL_92;
  while ( Msg.message != 18 )
  {
    TranslateMessage(&Msg);
    DispatchMessageW(&Msg);
    if ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
      goto LABEL_92;
  }
LABEL_160:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v33, 0xFFFFFFFF) == 1 )
    CMsgWaitForManyObjects::`scalar deleting destructor'(v33, DWORD2(v4));
LABEL_162:
  CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy(&hdpa);
  v2 = hdpa;
LABEL_163:
  if ( v2 )
    CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy(&hdpa);
}
